/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/14 16:03:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/15 16:27:58 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_has_flags(char **argv, int (*is_flag)(char *))
{
	int	i;

	i = 1;
	while (argv[i] != NULL)
	{
		if (is_flag(argv[i]) == 1)
			return (1);
		i++;
	}
	return (0);
}

void	ft_flags(char **argv, t_list **lsta, t_list **lstb, t_count *op)
{
	if (ft_has_flags(argv, is_simple) == 1)
		bubble_sort(lsta, op);
	else if (ft_has_flags(argv, is_adaptive) == 1)
		adapt_sort(lsta, lstb, op);
	else if (ft_has_flags(argv, is_medium) == 1)
		algo_medium(lsta, lstb, op);
	else if (ft_has_flags(argv, is_complex) == 1)
		ft_radix(lsta, lstb, op);
	else
		adapt_sort(lsta, lstb, op);
}
