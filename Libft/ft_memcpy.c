/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 09:46:34 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 11:03:10 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*tab;
	unsigned char	*str;

	tab = (unsigned char *) dest;
	str = (unsigned char *) src;
	i = 0;
	if (src == NULL && dest == NULL)
		return (0);
	while (i < n)
	{
		tab[i] = str[i];
		i++;
	}
	return (dest);
}

/*#include <stdio.h>
int    main(void)
{
    char    dest[11] = "Salutations";
    char    *src = "Hello";    

    ft_memcpy(dest, src, 5);
    printf("%s\n", dest);
    return (0);
} // Helloations*/
