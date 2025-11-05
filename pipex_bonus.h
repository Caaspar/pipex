/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 14:08:03 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/28 14:41:52 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_BONUS_H
# define PIPEX_BONUS_H

# include "Libft/libft.h"
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/wait.h>

//utils.c
char	*find_full_path(char *cmd, char **paths);
char	*find_path(char *cmd, char **envp);
void	ft_free(char **s);
void	errors(int value);
void	ft_exec(char *cmd_shell, char **envp);

#endif