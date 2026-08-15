/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushi.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 17:05:24 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/15 16:31:17 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* P1 vers P2 ou inverse */
void	ft_pushi(t_list **lst1, t_list **lst2)
{
	t_list	*node1_lst1;
	t_list	*node1_lst2;
	t_list	*lst_tmp;

	if (!*lst1)
		return ;
	node1_lst1 = *lst1;
	node1_lst2 = *lst2;
	lst_tmp = node1_lst1;
	*lst1 = node1_lst1->next;
	node1_lst1->next = node1_lst2;
	*lst2 = lst_tmp;
	return ;
}

/* pb vers pa */
void	pa(t_list **stack_a, t_list **stack_b, t_count *op)
{
	ft_pushi(stack_b, stack_a);
	write(1, "pa\n", 3);
	op->pa += 1;
}

/* pa vers pb */
void	pb(t_list **stack_a, t_list **stack_b, t_count *op)
{
	ft_pushi(stack_a, stack_b);
	write(1, "pb\n", 3);
	op->pb += 1;
}
