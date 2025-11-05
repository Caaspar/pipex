/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 11:33:56 by cgerner           #+#    #+#             */
/*   Updated: 2025/02/04 11:39:29 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*tab;
	char	*dest;
	char	*src;
	int		i;

	dest = (char *) s1;
	src = (char *) s2;
	i = 0;
	tab = malloc(sizeof(char) * (ft_strlen(dest) + ft_strlen(src) + 1));
	if (tab == 0)
		return (0);
	while (dest[i])
	{
		tab[i] = dest[i];
		i++;
	}
	tab[i] = '\0';
	tab = ft_strcat(tab, src);
	return (tab);
}

/*#include <stdio.h>
int	main(void)
{
	char    *tab;
    char    *s1 = "allo";
    char    *s2 = " ";
	char	*s3 = "Ouqi";
	
	tab = ft_strjoin(ft_strjoin(s1, s2), s3);
	printf("%s", tab);
	free (tab);
	return (0);
}*/
