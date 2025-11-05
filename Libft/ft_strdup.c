/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 16:54:54 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/18 15:24:31 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	char	*dest;

	i = 0;
	dest = malloc(sizeof(char) * ft_strlen(&s[i]) + 1);
	if (dest == NULL)
		return (0);
	if (s == NULL)
		return (0);
	while (s[i] != '\0')
	{
		dest[i] = s[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

/*#include <stdio.h>
int	main(void)
{
	char	*src = "ouiqqrw";
	char	*dest;
	
	dest = malloc(sizeof(char) * 8);
	dest = ft_strdup(src);

	printf("%s", dest);
	free (dest);
	return (0);
} */// dest = ouiqqrw
