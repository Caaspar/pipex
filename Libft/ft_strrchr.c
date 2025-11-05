/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 16:36:38 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/18 15:13:18 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	a;

	a = ft_strlen(s);
	while (a >= 0)
	{
		if (s[a] == (char) c)
			return ((char *)s + a);
		a--;
	}
	if (c == 0)
		return (0);
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	char	s[] = "Salvut cca va";
	char    c = 'v';

	printf("%s", ft_strrchr(s, c));
	return 0;
}*/
