/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 14:23:25 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/21 12:17:26 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*current;

	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	current = *lst;
	while (current->next != NULL)
		current = current->next;
	current->next = new;
}
/*int    main(void)
{
    t_list    *lst;
    t_list    *first;
    t_list    *second;
    t_list    *third;

    lst = NULL;
    first = ft_lstnew("");
    second = ft_lstnew("Deuxieme");
    third = ft_lstnew("Troisieme");
    ft_lstadd_front(&lst, second);
    ft_lstadd_front(&lst, third);
    ft_lstadd_back(&lst, first);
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