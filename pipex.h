/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 15:42:46 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/28 14:08:13 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include "Libft/libft.h"
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/wait.h>

//pipex.c
void	children(int *pipefd, char **argv, char **envp);
void	parents(int *pipefd, char **argv, char **envp);
//utils.c
char	*find_full_path(char *cmd, char **paths);
char	*find_path(char *cmd, char **envp);
void	ft_free(char **s);
void	errors(int value);
void	ft_exec(char *cmd_shell, char **envp);

#endif