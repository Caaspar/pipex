/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 11:34:09 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/28 15:58:20 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

//La fonction gere les erreurs du main pour reduire le nb de lignes
//1 = envp
//2 = pipe
//3 = fork
//4 = args
void	errors(int value)
{
	if (value == 1)
	{
		perror("No environment variable");
		exit(EXIT_FAILURE);
	}
	else if (value == 2)
	{
		perror("pipe");
		exit(EXIT_FAILURE);
	}
	else if (value == 3)
	{
		perror("fork");
		exit(EXIT_FAILURE);
	}
	else if (value == 4)
	{
		perror("Not enough or too much arguments\n");
		exit(EXIT_FAILURE);
	}
	else if (value == 5)
	{
		perror("execve");
		exit(EXIT_FAILURE);
	}
}

void	ft_free(char **s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		free(s[i]);
		i++;
	}
	free(s);
}

//Tant que le chemin n'est pas NULL, on continue d'avancer. Une fois
//Qu'on est à la fin, on peut ajouter le '/' à la fin de la commande.
//Une fois que c'est fait, on concatene le resultat (On ajoute la commande
//Après le '/' qu'on vient d'ajouter).
//Access vérifie si le fichier existe. Si oui, on return le resultat.
char	*find_full_path(char *cmd, char **paths)
{
	char	*full_path;
	char	*result;
	int		i;

	i = 0;
	while (paths[i++] != NULL)
	{
		full_path = ft_strjoin(paths[i], "/");
		if (!full_path)
		{
			free(full_path);
			exit(EXIT_FAILURE);
		}
		result = ft_strjoin(full_path, cmd);
		if (!result)
		{
			free(result);
			exit(EXIT_FAILURE);
		}
		free(full_path);
		if (access(result, F_OK) == 0)
			return (result);
		free (result);
	}
	return (0);
}

//On parcourt toutes les variables d'environnement dans envp jusqu'a se 
//qu'on trouve "PATH=" (strncmp). La valeur de la ligne "PATH=""
//sera stocke dans found_path. On rajoute + 5 parce qu'on veut stocker toute
//la ligne apres "PATH=", on n'a besoin que du reste.
//Si found_path existe, split va diviser la chaîne en fonction de ':'.
//On cherche la commande appelée dans chaque dossier et la retourne une fois
//que la commande est trouvée.
char	*find_path(char *cmd, char **envp)
{
	char	*found_path;
	char	*full_exec;
	char	**result;
	int		i;

	i = 0;
	found_path = 0;
	while (envp[i++] != NULL)
	{
		if (ft_strncmp(envp[i], "PATH=", 5) == 0)
		{
			found_path = envp[i] + 5;
			break ;
		}
	}
	if (found_path)
	{
		result = ft_split(found_path, ':');
		full_exec = find_full_path(cmd, result);
		i = 0;
		while (result[i])
			free (result[i++]);
		return (free(result), full_exec);
	}
	return (0);
}

//split sépare la commande en plusieurs partie : "ls -l" = "ls" "-l".
//On cherche tout le chemin avec find_path pour trouver la commande.
//execve va tout exécuter.
//La valeur 127 est renvoyée par /bin/sh lorsque la commande donnée
//est introuvable dans votre variable système PATH et qu'il ne s'agit
//pas d'une commande shell intégrée.
void	ft_exec(char *cmd_shell, char **envp)
{
	char	**all_cmd;
	char	*path;

	all_cmd = ft_split(cmd_shell, ' ');
	if (all_cmd == NULL || all_cmd[0] == NULL)
	{
		ft_free(all_cmd);
		exit(EXIT_FAILURE);
	}
	path = find_path(*all_cmd, envp);
	if (path == NULL)
	{
		free(path);
		ft_free(all_cmd);
		exit(127);
	}
	if ((execve(path, all_cmd, envp)) == -1)
	{
		ft_free(all_cmd);
		free(path);
		errors(5);
	}
	free(path);
	ft_free(all_cmd);
}
