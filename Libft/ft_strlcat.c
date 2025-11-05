/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 13:57:20 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/18 15:23:53 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	unsigned int	a;
	unsigned int	b;
	unsigned int	c;
	unsigned int	dest_len;

	a = 0;
	b = 0;
	while (dest[a] != '\0')
		a++;
	while (src[b] != '\0')
		b++;
	if (size <= a)
		return (b + size);
	dest_len = a;
	c = 0;
	while (src[c] != '\0' && dest_len < size - 1)
	{
		dest[a + c] = src[c];
		c++;
		dest_len++;
	}
	dest[a + c] = '\0';
	return (a + b);
}

/*#include <stdio.h>
int	main(void)
{
	char	dest[] = "ahoui";
	char	src[] = "CharlieEtLa";
	size_t	size = 2;

	printf("%zu\n", ft_strlcat(dest, src, size));
	printf("%s\n", dest);
	return 0;
}*/
