/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 10:21:00 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 12:48:40 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*tab;
	unsigned char	*tab2;

	tab = (unsigned char *) s1;
	tab2 = (unsigned char *) s2;
	i = 0;
	while ((tab[i] != '\0' || tab2[i] != '\0') && i < n)
	{
		if (tab[i] != tab2[i])
			return (tab[i] - tab2[i]);
		i++;
	}
	return (0);
}

/*#include <stdio.h>
int     main(void)
{
    int     return_s;
	size_t	n = 4;
    return_s = ft_strncmp("af", "", n);

    printf("%d", return_s);
    return 0;
}*/
