/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 11:02:43 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/21 12:54:46 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*buf;
	t_list	*newlist;

	if (lst == NULL)
		return (0);
	newlist = 0;
	while (lst != NULL)
	{
		buf = ft_lstnew((*f)(lst->content));
		if (buf == NULL)
		{
			ft_lstclear(&newlist, del);
			return (0);
		}
		ft_lstadd_back(&newlist, buf);
		lst = lst->next;
	}
	return (newlist);
}
