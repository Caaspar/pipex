/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexadecimal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:25:42 by cgerner           #+#    #+#             */
/*   Updated: 2025/01/20 15:01:59 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//%p
void	ft_print_p(void *ptr, int *num_args)
{
	unsigned long	n;

	n = (unsigned long)ptr;
	if (!ptr)
	{
		write (1, "(nil)", 5);
		*num_args = *num_args + 5;
	}
	else
	{
		ft_print_putchar('0', num_args);
		ft_print_putchar('x', num_args);
		ft_putnbr_hexa(n, "0123456789abcdef", num_args);
	}
}

//%x
void	ft_print_hexax(unsigned int n, int *num_args)
{
	ft_putnbr_hexa(n, "0123456789abcdef", num_args);
}

//%X
void	ft_print_hexax_maj(unsigned int n, int *num_args)
{
	ft_putnbr_hexa(n, "0123456789ABCDEF", num_args);
}
