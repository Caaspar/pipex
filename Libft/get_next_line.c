/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 12:40:57 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/04 15:15:45 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	alr_seen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (str[i] != -1)
			return (1);
		i++;
	}
	return (0);
}

int	line(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

void	put_one(char *str, char c)
{
	int		i;

	i = 0;
	while (str[i] != c)
	{
		str[i] = -1;
		i++;
	}
	if (str[i] == '\n')
		str[i] = -1;
}

char	*read_fd(char *buf, char *str, int fd, int rd)
{
	while (1)
	{
		if (alr_seen(str) == 0)
		{
			rd = read(fd, str, BUFFER_SIZE);
			if (rd == 0)
				break ;
			if (rd == -1)
				return (free(buf), NULL);
		}
		if (line(str) == 0)
		{
			buf = ft_strjoin_gnl(buf, str);
			if (buf == 0)
				return (NULL);
		}
		if (line(str) == 1)
		{
			buf = ft_strjoin_n(buf, str);
			if (buf == 0)
				return (NULL);
			break ;
		}
	}
	return (buf);
}

char	*get_next_line(int fd)
{
	char			*buf;
	static char		str[BUFFER_SIZE];
	int				rd;

	rd = 1;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buf = malloc(sizeof(char));
	if (buf == 0)
		return (NULL);
	buf[0] = '\0';
	buf = read_fd(buf, str, fd, rd);
	if (buf == 0)
		return (NULL);
	if (buf[0] == '\0')
		return (free(buf), NULL);
	return (buf);
}

/*#include <stdio.h>
#include <fcntl.h>
int	main(void)
{
	// int		fd;
	char	*line;

	// fd = open("text.txt", O_RDONLY);
	line = get_next_line(42);
	printf("%s", line);
	free(line);
	line = get_next_line(42);
	printf("%s", line);
	free(line);
	line = get_next_line(42);
	printf("%s", line);
	free(line);
	line = get_next_line(42);
	printf("%s", line);
	free(line);
}*/
