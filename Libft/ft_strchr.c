/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 15:13:26 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 14:57:24 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		a;

	a = 0;
	while (s[a])
	{
		if (s[a] == (char)c)
			return ((char *)s + a);
		a++;
	}
	if (s[a] == (char)c)
		return ((char *)s + a);
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	char	s[] = "Salut cca va";
	char    c = 'l';

	printf("%s", ft_strchr(s, c));
	return 0;
}*/
