/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 11:10:22 by cgerner           #+#    #+#             */
/*   Updated: 2025/01/20 15:02:17 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count(int n)
{
	int	i;

	i = 1;
	if (n < 0)
		i++;
	while (n / 10)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static void	ft_putnbr_itoa(char *tab, int i, int nb)
{
	tab[i] = '\0';
	i--;
	if (nb == 0)
		tab[0] = '0' + nb;
	if (nb < 0)
	{
		tab[0] = '-';
		nb = nb *(-1);
	}
	while (nb > 0)
	{
		tab[i] = nb % 10 + '0';
		nb = nb / 10;
		i--;
	}
}

char	*ft_itoa(int n)
{
	char	*tab;
	int		i;

	i = count(n);
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	tab = malloc(sizeof(char) * (i + 1));
	if (tab == 0)
		return (0);
	ft_putnbr_itoa(tab, i, n);
	return (tab);
}

/*int	main(void)
{
    char *result = ft_itoa(2147483647);
    printf("%s\n", result);
	free(result);
}*/
