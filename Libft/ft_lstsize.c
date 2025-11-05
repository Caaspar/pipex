/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 13:14:32 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/20 16:38:05 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	if (lst == NULL)
		return (0);
	while (lst != NULL)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
/*int    main(void)
{
    t_list    *lst;
    t_list    *first;
    t_list    *second;
    t_list    *third;

    lst = NULL;
    first = ft_lstnew("Premier");
    second = ft_lstnew("Deuxieme");
    third = ft_lstnew("Troisieme");
    ft_lstadd_front(&lst, third);
    ft_lstadd_front(&lst, second);
    ft_lstadd_front(&lst, first);
    printf("Taille: %d\n", ft_lstsize(lst));
    free(first);
    free(second);
    free(third);
    return (0);
}*/