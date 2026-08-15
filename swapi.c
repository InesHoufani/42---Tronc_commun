/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swapi.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 17:00:33 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/15 15:43:40 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* swap du n1 et n2 */
void	ft_swapi(t_list **lst)
{
	t_list	*node1;
	t_list	*node2;
	t_list	*tmp;

	if (!*lst || !(*lst)->next)
		return ;
	node1 = *lst;
	node2 = node1->next;
	*lst = node2;
	tmp = node2->next;
	node2->next = node1;
	node1->next = tmp;
	return ;
}

/* 2 premier qui change de place */
void	sa(t_list **stack_a, t_count *op)
{
	ft_swapi(stack_a);
	write(1, "sa\n", 3);
	op->sa++;
}

void	sb(t_list **stack_b, t_count *op)
{
	ft_swapi(stack_b);
	write(1, "sb\n", 3);
	op->sb++;
}

/* dans b et a ici */
void	ss(t_list **stack_a, t_list **stack_b, t_count *op)
{
	ft_swapi(stack_a);
	ft_swapi(stack_b);
	write(1, "ss\n", 3);
	op->ss++;
}
