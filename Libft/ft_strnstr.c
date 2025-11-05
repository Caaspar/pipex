/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 12:16:33 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 11:21:26 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s1, const char *s2, size_t len)
{
	size_t	a;
	size_t	b;
	char	*buf1;
	char	*buf2;

	a = 0;
	b = 0;
	buf1 = (char *) s1;
	buf2 = (char *) s2;
	if (buf2[0] == '\0')
		return (buf1);
	while (a < len && buf1[a] != '\0')
	{
		b = 0;
		while (buf1[a + b] == buf2[b] && a + b < len)
		{
			if (buf2[b + 1] == '\0')
				return (buf1 + a);
			b++;
		}
		a++;
	}
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	char	s1[] = "Salut cca va";
	char	s2[] = "ca";
    size_t len = 8;

	printf("%s", ft_strnstr(s1, s2, len));
	return 0;
} // ca va*/
