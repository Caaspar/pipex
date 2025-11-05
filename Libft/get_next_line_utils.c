/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 12:41:31 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/04 15:20:56 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strcat_gnl(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[j] != '\0' && src[j] != -1)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin_gnl(char *buf, char *str)
{
	char	*tab;
	int		i;
	int		j;

	i = 0;
	j = 0;
	tab = malloc(sizeof(char) * (ft_strlen_gnl(buf) + ft_strlen_gnl(str) + 1));
	if (tab == 0)
		return (0);
	while (buf[i])
	{
		tab[i] = buf[i];
		i++;
	}
	tab[i] = '\0';
	while (str[j] == -1)
		j++;
	tab = ft_strcat_gnl(tab, str + j);
	put_one(str, '\0');
	free (buf);
	return (tab);
}

char	*ft_strjoin_n(char *buf, char *str)
{
	char	*tab;
	int		i;
	int		j;

	i = -1;
	j = 0;
	tab = malloc(sizeof(char) * (ft_strlen_gnl(buf) + ft_strlen_n(str) + 2));
	if (tab == 0)
		return (0);
	while (buf[++i])
		tab[i] = buf[i];
	while (str[j] == -1)
		j++;
	while (str[j] != '\n')
	{
		tab[i] = str[j++];
		i++;
	}
	tab[i++] = '\n';
	tab[i] = '\0';
	put_one(str, '\n');
	free (buf);
	return (tab);
}

int	ft_strlen_gnl(char *str)
{
	int	length;

	length = 0;
	while (str[length])
		length++;
	return (length);
}

int	ft_strlen_n(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\n' && str[i] != '\0')
		i++;
	return (i);
}
