/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 17:11:06 by mapointi          #+#    #+#             */
/*   Updated: 2026/08/14 13:40:51 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adapt_sort(t_list **lsta, t_list **lstb, t_count *op)
{
	float	dis;

	dis = disorder(*lsta);
	if (dis < 0.2)
		bubble_sort(lsta, op);
	else if (dis >= 0.2 && dis < 0.5)
		algo_medium(lsta, lstb, op);
	else if (dis >= 0.5)
		ft_radix(lsta, lstb, op);
}
