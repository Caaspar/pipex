/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 09:44:05 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 11:55:21 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*buf;
	size_t			i;

	i = 0;
	buf = (unsigned char *) s;
	while (i < n)
	{
		buf[i] = 0;
		i++;
	}
}

/*int    main(void)
{
    char    str[] = "Salutations";
    int        i;

    i = 0;
    ft_bzero(str, 5);
    while (i < 11)
    {
        if (str[i] == '\0')
            printf(".");
        else
            printf("%c", str[i]);
        i++;
    }
    printf("\n");
    return (0);
}*/