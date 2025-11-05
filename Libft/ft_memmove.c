/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 12:19:12 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 12:33:29 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*tab;
	unsigned char	*str;

	tab = (unsigned char *) dest;
	str = (unsigned char *) src;
	if (src == NULL && dest == NULL)
		return (0);
	if (dest > src)
	{
		while (n != 0)
		{
			tab[n - 1] = str[n - 1];
			n--;
		}
	}
	else
		tab = ft_memcpy(dest, src, n);
	return (dest);
}

/*#include <stdio.h>
int    main(void)
{
    char str[] = "Hello, world!";

    ft_memmove(str + 7, str, 5);
    printf("%s\n", str);
    return (0);
} // Hello, Hello!*/
