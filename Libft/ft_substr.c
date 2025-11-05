/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 09:34:20 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 12:31:58 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*tab;
	size_t	i;
	size_t	j;

	i = start;
	j = 0;
	if (ft_strlen(s) <= start)
	{
		tab = malloc(sizeof(char) * 1);
		if (tab == NULL)
			return (0);
		tab[0] = '\0';
		return (tab);
	}
	if (ft_strlen(s) - start < len)
		len = ft_strlen(s) - start;
	tab = malloc(sizeof(char) * (len + 1));
	if (tab == NULL)
		return (0);
	while (j < len)
		tab[j++] = s[i++];
	tab[j] = '\0';
	return (tab);
}

/*#include <stdio.h>
int    main(void)
{
    char    *tab = "qllooeaea";
    printf("%s\n", ft_substr(tab, 5, 9));
    return (0);
}*/
