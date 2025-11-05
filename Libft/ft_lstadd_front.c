/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 12:01:27 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/20 16:31:57 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list	**lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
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
    while (lst)
    {
        printf("%s -> ", (char *)lst->content);
        lst = lst->next;
    }
    printf("NULL\n");
    free(first);
    free(second);
    free(third);
    return (0);
}*/