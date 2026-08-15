/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 12:11:13 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/15 16:28:02 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rang(t_list **lsta)
{
	long	rang;
	long	seuil;
	t_list	*min_node;

	rang = 1;
	min_node = *lsta;
	seuil = (long)INT_MIN - 1;
	while (rang <= ft_lstsize(*lsta))
	{
		min_node = select_smallest(lsta, seuil);
		min_node->rang = rang;
		seuil = min_node->value;
		rang++;
	}
	return ;
}

/*
** Phase 1 : pre-tri de A vers B par chunks de taille sqrt(n).
** Si aucun element compatible n'est au sommet et que le chunk courant
** est deja plein cote B, on elargit la limite et on continue a rotate.
*/
static void	chunk_step(t_list **lsta, t_list **lstb, t_count *op,
	t_chunk *ck)
{
	if ((*lsta)->rang <= ck->limit)
	{
		pb(lsta, lstb, op);
		if (*lstb && (*lstb)->rang <= ck->limit - (ck->size / 2))
			rb(lstb, op);
		if (ft_lstsize(*lstb) == ck->limit)
			ck->limit = ck->limit + ck->size;
	}
	else
	{
		if (ft_lstsize(*lstb) >= ck->limit)
			ck->limit += ck->size;
		else
			ra(lsta, op);
	}
}

void	ft_pushchunk(t_list **lsta, t_list **lstb, t_count *op)
{
	int		lsta_size;
	t_chunk	ck;

	ft_rang(lsta);
	lsta_size = ft_lstsize(*lsta);
	ck.size = ft_racine(lsta_size);
	if (ck.size < 1)
		ck.size = 1;
	ck.limit = ck.size;
	while (*lsta != NULL)
		chunk_step(lsta, lstb, op, &ck);
	return ;
}

/* Phase 2 : tri parfait de B vers A. */
void	ft_pushback_a(t_list **lsta, t_list **lstb, t_count *op)
{
	int	rang_max;
	int	pos_rang_max;
	int	size_b;

	while (*lstb != NULL)
	{
		rang_max = find_rang_max(*lstb);
		pos_rang_max = position_rang_cible(*lstb, rang_max);
		size_b = ft_lstsize(*lstb);
		while ((*lstb)->rang != rang_max)
		{
			pos_rang_max = position_rang_cible(*lstb, rang_max);
			if (pos_rang_max <= size_b / 2)
				rb(lstb, op);
			else
				rrb(lstb, op);
		}
		pa(lsta, lstb, op);
	}
}

void	algo_medium(t_list **lsta, t_list **lstb, t_count *op)
{
	ft_pushchunk(lsta, lstb, op);
	ft_pushback_a(lsta, lstb, op);
}
