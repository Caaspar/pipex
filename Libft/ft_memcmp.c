/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 11:52:24 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 12:16:26 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*buf1;
	unsigned char	*buf2;

	i = 0;
	buf1 = (unsigned char *) s1;
	buf2 = (unsigned char *) s2;
	while (i < n)
	{
		if (buf1[i] != buf2[i])
			return (buf1[i] - buf2[i]);
		i++;
	}
	return (0);
}

/*#include <stdio.h>
int     main(void)
{
    int     return_s;
	size_t	n = 5;
    return_s = ft_memcmp("plaooj", "plaooi", n);

    printf("%d", return_s);
    return 0;
} // diff : 1 ou -1*/
