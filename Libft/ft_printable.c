/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printable.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 10:20:08 by cgerner           #+#    #+#             */
/*   Updated: 2025/01/20 15:01:43 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//%c
void	ft_print_putchar(char c, int *num_args)
{
	write(1, &c, 1);
	(*num_args)++;
}

//%s
int	ft_print_string(char *str, int *num_args)
{
	int	i;

	i = 0;
	if (str == NULL)
	{
		write (1, "(null)", 6);
		*num_args += 6;
	}
	else
	{
		while (str[i])
		{
			ft_print_putchar(str[i], num_args);
			i++;
		}
	}
	return (i);
}
