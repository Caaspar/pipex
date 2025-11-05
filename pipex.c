/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 15:42:45 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/28 13:53:10 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

//Meme chose que la fonction parent.
//argv[1] est le fichier source à lire
//O_RDONLY : Lecture seule.
//1er dup : Tout ce qui est affiche à l'écran avec la lecture ira dans le pipe
//au lieu du terminal.
//2eme dup : STDIN (clavier) est redirigé vers le fd.
//On ferme pipefd[0] car l'enfant ne doit pas lire depuis le pipe, il doit
//seulement écrire.
//L'enfant mets donc en place la première commande du pipe en envoyant le
//résultat au parent via le pipe.
void	children(int *pipefd, char **argv, char **envp)
{
	int	fd;

	fd = open (argv[1], O_RDONLY, 0777);
	if (fd == -1)
	{
		perror("openchildren");
		exit(EXIT_FAILURE);
	}
	if (dup2(pipefd[1], STDOUT_FILENO) == -1)
	{
		perror("children dup2 stdout");
		exit(EXIT_FAILURE);
	}
	if (dup2(fd, STDIN_FILENO) == -1)
	{
		perror("children dup2 stdin");
		exit(EXIT_FAILURE);
	}
	close (pipefd[0]);
	close (pipefd[1]);
	close (fd);
	ft_exec(argv[2], envp);
}

//argv[4] est le nom du fichier où la sortie standard sera redirigée.
//O_WRONLY : Ouvre le fichier en mode écriture seulement.
//O_CREAT : crée le fichier s'il n'existe pas.
//O_TRUNC : Efface le contenu du fichier s'il existe déjà.
//1er dup2 : Redirige l'entrée standard vers le pipe (lecture).
//2eme dup2 : Redirige la sortie standard vers fd.
//Tout le programme exécuté sera donc écrit dans fd (outfile).
//On ferme le pipefd[1] car le parent ne doit pas écrire dans le pipe,
//il doit seulement le lire.
void	parents(int *pipefd, char **argv, char **envp)
{
	int	fd;

	fd = open (argv[4], O_WRONLY | O_CREAT | O_TRUNC, 0777);
	if (fd == -1)
	{
		perror("openparents");
		exit(EXIT_FAILURE);
	}
	if (dup2(pipefd[0], STDIN_FILENO) == -1)
	{
		perror("parents dup2 stdin");
		exit(EXIT_FAILURE);
	}
	if (dup2(fd, STDOUT_FILENO) == -1)
	{
		perror("parents dup2 stdout");
		exit(EXIT_FAILURE);
	}
	close (pipefd[1]);
	close (pipefd[0]);
	close (fd);
	ft_exec(argv[3], envp);
}

//pipe : -1 si il echoue
//fork : Plus petit que 0 si il echoue
//On cree un tableau d'entier de 2 (un pour la lecture et l'autre 
//pour l'ecriture)
//fork() cree un processus enfant
//Si child > 0, on est dans le processus parent : c'est là qu'intervient
//waitpid : Les deux processus se lancent, on a pas besoin d'attendre que
//l'enfant soit fini avant de commencer le parents. on a pas également pas 
//besoin de recuperer le code de retour donc on mets NULL au status. 
//Et on a aussi pas besoin que child est un comportement modifie,
//donc on mets 0.
int	main(int argc, char **argv, char **envp)
{
	int		pipefd[2];
	pid_t	child;

	if (envp == NULL)
		errors(1);
	if (pipe(pipefd) == -1)
		errors(2);
	if (argc == 5)
	{
		child = fork();
		if (child < 0)
			errors(3);
		if (child == 0)
			children(pipefd, argv, envp);
		else
		{
			parents(pipefd, argv, envp);
			waitpid(child, NULL, 0);
		}
	}
	else
		errors(4);
	return (0);
}
