/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 11:26:15 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 10:51:37 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*buf;
	size_t			i;

	i = 0;
	buf = (unsigned char *)s;
	while (i < n)
	{
		buf[i] = (unsigned char) c;
		i++;
	}
	return (s);
}

/*#include <stdio.h>
int    main(void)
{
    char    str[] = "Salutations";

    ft_memset(str, 'A', 5);
    printf("%s\n", str);
    return (0);
}*/
