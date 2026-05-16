/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 15:22:01 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/14 17:06:24 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*currentnode;

	if (!lst || !f)
		return (NULL);
	newlist = NULL;
	while (lst)
	{
		currentnode = ft_lstnew(f(lst->content));
		if (!currentnode)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, currentnode);
		lst = lst->next;
	}
	return (newlist);
}
