/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 11:15:35 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/19 10:40:53 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_isprint('!'));
	printf("%d\n", ft_isprint('f'));
	printf("%d\n", ft_isprint('    '));
	return 0;
}*/
