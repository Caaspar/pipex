/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 10:29:25 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 11:16:50 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*buf;

	i = 0;
	buf = (unsigned char *)s;
	while (i < n)
	{
		if (buf[i] == (unsigned char) c)
			return ((unsigned char *)buf + i);
		i++;
	}
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	char	s[] = "Salut cca va";
	char    c = 'c';
    size_t n = 8;

	printf("%s", ft_memchr(s, c, n));
	return 0;
} // cca va*/
