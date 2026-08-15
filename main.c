/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 13:03:17 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/15 16:29:45 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	t_count	op;
	float	dis;

	if (argc < 2)
		return (0);
	ft_verifnum(argc, argv);
	a = ft_createlist(argc, argv);
	b = NULL;
	initialize_op(&op);
	dis = disorder(a);
	if (ft_lstsize(a) > 1)
		ft_flags(argv, &a, &b, &op);
	if (ft_has_flags(argv, is_bench))
		display_bench(argv, &op, dis);
	ft_lstclear(&a);
	ft_lstclear(&b);
	return (0);
}
