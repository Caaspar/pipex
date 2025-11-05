/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 17:42:37 by cgerner           #+#    #+#             */
/*   Updated: 2025/01/20 15:01:38 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	format(char str, va_list args, int *num_args)
{
	if (str == 'c')
		ft_print_putchar(va_arg(args, int), num_args);
	if (str == 's')
		ft_print_string(va_arg(args, char *), num_args);
	if (str == 'p')
		ft_print_p(va_arg(args, void *), num_args);
	if (str == 'd' || str == 'i')
		ft_putnbr(va_arg(args, int), num_args);
	if (str == 'u')
		ft_putnbr_unsigned(va_arg(args, unsigned int), num_args);
	if (str == 'x')
		ft_print_hexax(va_arg(args, unsigned int), num_args);
	if (str == 'X')
		ft_print_hexax_maj(va_arg(args, unsigned int), num_args);
	if (str == '%')
		ft_print_putchar('%', num_args);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		num_args;
	va_list	args;

	i = 0;
	num_args = 0;
	va_start (args, str);
	if (str == 0)
		return (-1);
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			i++;
			format(str[i], args, &num_args);
			i++;
		}
		else
		{
			ft_print_putchar(str[i], &num_args);
			i++;
		}
	}
	va_end (args);
	return (num_args);
}
