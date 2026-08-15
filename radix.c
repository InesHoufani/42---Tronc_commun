/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 20:15:56 by mapointi          #+#    #+#             */
/*   Updated: 2026/08/14 13:41:11 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_bitsize(long rang)
{
	int	rappel;

	rappel = 0;
	if (rang > 1)
		rappel = ft_bitsize(rang / 2);
	return (1 + rappel);
}

/*
** On regarde le bit numero "shift" du rang du sommet de A : si 0, on
** pousse vers B ; si 1, on rotate A (garde l'element pour plus tard).
*/
void	check_bit(t_list **lsta, t_list **lstb, t_count *op, int shift)
{
	int	shifted_bit;

	shifted_bit = ((*lsta)->rang >> shift) & 1;
	if (shifted_bit == 0)
		pb(lsta, lstb, op);
	else
		ra(lsta, op);
}

/* On repousse tout ce qui est dans B vers A avant le bit suivant. */
void	check_bit_deux(t_list **lsta, t_list **lstb, t_count *op)
{
	pa(lsta, lstb, op);
}

static void	radix_pass(t_list **lsta, t_list **lstb, t_count *op, int shift)
{
	long	size;
	int		i;

	size = ft_lstsize(*lsta);
	i = 0;
	while (i < size)
	{
		check_bit(lsta, lstb, op, shift);
		i++;
	}
	size = ft_lstsize(*lstb);
	i = 0;
	while (i < size)
	{
		check_bit_deux(lsta, lstb, op);
		i++;
	}
}

void	ft_radix(t_list **lsta, t_list **lstb, t_count *op)
{
	int		shift;
	long	sizeoflist;

	shift = 0;
	ft_rang(lsta);
	sizeoflist = ft_lstsize(*lsta);
	while (shift < ft_bitsize(sizeoflist))
	{
		radix_pass(lsta, lstb, op, shift);
		shift++;
	}
}
