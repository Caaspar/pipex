/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 10:26:04 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/18 15:25:08 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	printf("%d\n", ft_isascii('1'));
	printf("%d\n", ft_isascii('@'));
	printf("%d\n", ft_isascii("Ã"));
	return 0;
}*/
