/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 13:30:09 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/20 16:37:20 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*current;

	if (lst == NULL)
		return (0);
	current = lst;
	while (current->next != NULL)
		current = current->next;
	return (current);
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
    lst = ft_lstlast(lst);
    printf("Dernier: %s\n", (char *)lst->content);
    free(first);
    free(second);
    free(third);
    return (0);
}*/
