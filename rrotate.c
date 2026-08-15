/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 19:56:26 by mapointi          #+#    #+#             */
/*   Updated: 2026/08/15 15:43:57 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* dernier devient premier */
void	ft_rrotate(t_list **lst)
{
	t_list	*i;
	t_list	*node1;

	if (!*lst || !(*lst)->next)
		return ;
	i = *lst;
	node1 = *lst;
	while (i->next->next != NULL)
	{
		i = i->next;
	}
	i->next->next = node1;
	*lst = i->next;
	i->next = NULL;
	return ;
}

void	rra(t_list **stack_a, t_count *op)
{
	ft_rrotate(stack_a);
	write(1, "rra\n", 4);
	op->rra++;
}

void	rrb(t_list **stack_b, t_count *op)
{
	ft_rrotate(stack_b);
	write(1, "rrb\n", 4);
	op->rrb++;
}

void	rrr(t_list **stack_a, t_list **stack_b, t_count *op)
{
	ft_rrotate(stack_a);
	ft_rrotate(stack_b);
	write(1, "rrr\n", 4);
	op->rrr++;
}
