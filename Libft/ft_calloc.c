/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 13:12:06 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/25 13:58:51 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*p;

	p = 0;
	if (nmemb * size == 0 || nmemb <= SIZE_MAX / size)
		p = malloc(sizeof(void) * nmemb * size);
	if (p == NULL)
		return (0);
	ft_bzero(p, nmemb * size);
	return (p);
}

/*#include <stdio.h>
int    main(void)
{
    int    *tab;
    int    i;

    i = 0;
    tab = ft_calloc(0, sizeof(int));
    while (i < 10)
    {
        printf("%d ", tab[i]);
        i++;
    }
    printf("\n");
    free(tab);
    return (0);
} // 0 0 0 0 0 0 0 0 0 0*/
