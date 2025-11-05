/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 15:06:07 by cgerner           #+#    #+#             */
/*   Updated: 2025/03/03 11:10:57 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

//Va servir à ouvrir un fichier en fonction de la valeur mis en ()
//== 0 : lecture seule
//== 1 : écriture seule, crée le fichier si il est inexistant et écrase ce
//qu'il y avait avant dans le fichier
//== 2 : écriture seule, crée le fichier si il est inexistant et ajoute le
//contenu à la suite du fichier
int	open_file(char *file, int value)
{
	int	fd;

	if (value == 0)
		fd = open(file, O_RDONLY);
	else if (value == 1)
		fd = open(file, O_WRONLY | O_CREAT | O_TRUNC, 0777);
	else
		fd = open(file, O_WRONLY | O_CREAT | O_APPEND, 0777);
	if (fd == -1)
	{
		perror("open");
		exit(EXIT_FAILURE);
	}
	return (fd);
}

//Va créer un pipe pour exécuter une commande et rediriger sa sortie vers un
//autre processus.
//On ferme pipe_fd2[0] car l'enfant doit seulement écrire et pas lire.
//dup2 va rediriger la sortie standard (ce qui doit normalement être
//affiché à l'écran) vers le pipe. Puis on ferme pipe_fd2[1] car la
//duplication est terminée. ft_exec exécutera les commandes.
//Enfin, on ferme l'entrée standard car le parent doit seulement lire et pas
//écrire. Ce qui sera lu sera donc redirigé dans pipe_fd2[0].
void	x_cmd(char *cmd, char **envp)
{
	int		pipe_fd2[2];
	pid_t	child;

	if (pipe(pipe_fd2) == -1)
		errors(2);
	child = fork();
	if (child == -1)
		errors(3);
	if (child == 0)
	{
		close(pipe_fd2[0]);
		if (dup2(pipe_fd2[1], STDOUT_FILENO) == -1)
			errors(1);
		close(pipe_fd2[1]);
		ft_exec(cmd, envp);
	}
	close(pipe_fd2[1]);
	if (dup2(pipe_fd2[0], STDIN_FILENO) == -1)
		errors(1);
	close(pipe_fd2[0]);
}

void	error_here_doc(char *str)
{
	free(str);
	exit(EXIT_SUCCESS);
}

//Un terminal dans un terminal. On ecrit autant de lignes qu'on veut avec
//jusqu'au délimiteur qu'on spécifie.
//L'enfant n'a pas besoin de lire donc on ferme pipe_fd[0].
//J'affiche heredoc>. str va lire chaque ligne entrée dans le here_doc. (0)
//= STDIN car on écrit avec le clavier. Chaque lignes écrit dans le here_doc
//sera écrit dans le pipe_fd[1]. Puis on libérera la mémoire à chaque fois.
//Si str est NULL, ou si le limiter + '\n' apparaît, on free str et ça arrête
//le processus enfant.
//Le parent va redirigé l'entrée standard (lit les données écritent par
//le processus enfant) vers le pipe_fd[0]. Il ferme pipe_fd[1] car il n'a pas
//besoin d'écrire, uniquement de lire.
//Du coup, les deux commandes qui seront exécutées ensuite après ça seront lu
//depuis le pipe. La commande lira le contenu depuis pipe_fd[0], où les données
//ont été écrites.
void	here_doc(char *limiter)
{
	int		pipe_fd[2];
	char	*str;

	if (pipe(pipe_fd) == -1)
		errors(2);
	if (fork() == 0)
	{
		close(pipe_fd[0]);
		while (1)
		{
			write(1, "heredoc> ", 9);
			str = get_next_line(0);
			if (!str || (ft_strncmp(str, limiter, ft_strlen(limiter)) == 0
					&& str[ft_strlen(limiter)] == '\n'))
				error_here_doc(str);
			write(pipe_fd[1], str, ft_strlen(str));
			free(str);
		}
	}
	close(pipe_fd[1]);
	if (dup2(pipe_fd[0], STDIN_FILENO) == -1)
		errors(1);
	close(pipe_fd[0]);
	wait(NULL);
}

//Si il y a au moins 6 arguments, on continue.
//-Si le 1er argv est here_doc, on ouvre directement le fichier de sortie
//(argc - 1 car le fichier sera forcément en dernier) en mode écriture
//et va dans la fonction here_doc. first_cmd = 3 car les commandes à exécuter
//commencent à argv[3].
//-Si le 1er argv n'est pas here_doc, on ouvre le fichier in en mode
//lecture et le fichier out en mode écriture. 
//L'entrée standard (lecture) sera lue depuis le fd_in. Puis on le ferme.
//first_cmd = 2 car les commandes à exécuter commencent à argv[2].
//La boucle sert à créer x nombres de pipes en fonction du nombre de
//commandes (d'où la fonction x_cmd, qui crée un pipe pour exécuter
//une commande et rediriger sa sortie vers un autre processus). Grâce à
//cette fonction, on peut avoir x commandes. On fait i < argc - 2 dans
//la boucle car il n'y a pas de pipe après la dernière commande et la fonction
//x_cmd ne gère que les redirections via les pipes.
//Redirige la sortie finale vers fd_out. Tout sera donc écrit dans ce
//fd_out.
//Si on ne mettait pas le dernier ft_exec, la dernière commande ne serait pas
//exécutée. dup2 prend la priorité. Même si fd_out est fermé, ça n'affecte pas
//la redirection. C'est pourquoi la sortie de la dernière commande sera
//toujours envoyée.
int	main(int argc, char **argv, char **envp)
{
	int	first_cmd;
	int	fd_in;
	int	fd_out;

	if (argc < 6)
		errors(4);
	if (ft_strncmp(argv[1], "here_doc", 8) == 0)
	{
		fd_out = open_file(argv[argc - 1], 2);
		here_doc(argv[2]);
		first_cmd = 3;
	}
	else
	{
		fd_in = open_file(argv[1], 0);
		fd_out = open_file(argv[argc - 1], 1);
		dup2(fd_in, STDIN_FILENO);
		close(fd_in);
		first_cmd = 2;
	}
	while (first_cmd < argc - 2)
		x_cmd(argv[first_cmd++], envp);
	dup2(fd_out, STDOUT_FILENO);
	close(fd_out);
	ft_exec(argv[argc - 2], envp);
}
