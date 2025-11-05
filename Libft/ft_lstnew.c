/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 15:34:39 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/21 13:09:56 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*newel;

	newel = malloc(sizeof(t_list));
	if (newel == NULL)
		return (0);
	newel->content = content;
	newel->next = NULL;
	return (newel);
}
/*int    main(void)
{
    char    *content = "Salutations";
    t_list    *lst;

    lst = ft_lstnew(content);
    printf("%s\n", (char *)lst->content);
    free(lst);
    return (0);
}*/
