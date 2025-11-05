/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:36:28 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/18 15:24:17 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}

/*#include <unistd.h>
void test(unsigned int i, char *s)
{
    i = 0;
    while (s[i])
    {
        write(1, &s[i], 1);
        i++;
    }
}

int main(void)
{
    char *str = "test1";

    ft_striteri(str, &test);
    return (0);
}*/
