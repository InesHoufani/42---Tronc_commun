/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/15 18:00:00 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/15 18:00:00 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	forced_label(char **argv, char **name, char **cls)
{
	if (ft_has_flags(argv, is_simple))
	{
		*name = "simple";
		*cls = "O(n^2)";
	}
	else if (ft_has_flags(argv, is_medium))
	{
		*name = "medium";
		*cls = "O(n*sqrt(n))";
	}
	else if (ft_has_flags(argv, is_complex))
	{
		*name = "complex";
		*cls = "O(n*log(n))";
	}
	else
		return (0);
	return (1);
}

static void	strategy_label(char **argv, float dis, char **name, char **cls)
{
	if (forced_label(argv, name, cls))
		return ;
	if (dis < 0.2f)
	{
		*name = "simple";
		*cls = "O(n^2)";
	}
	else if (dis < 0.5f)
	{
		*name = "medium";
		*cls = "O(n*sqrt(n))";
	}
	else
	{
		*name = "complex";
		*cls = "O(n*log(n))";
	}
}

static int	total_ops(t_count *op)
{
	return (op->sa + op->sb + op->ss + op->pa + op->pb
		+ op->ra + op->rb + op->rr + op->rra + op->rrb + op->rrr);
}

static void	print_op_counts(t_count *op)
{
	fprintf(stderr, "[bench] total_ops: %d\n", total_ops(op));
	fprintf(stderr, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		op->sa, op->sb, op->ss, op->pa, op->pb);
	fprintf(stderr, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		op->ra, op->rb, op->rr, op->rra, op->rrb, op->rrr);
}

void	display_bench(char **argv, t_count *op, float dis)
{
	char	*name;
	char	*cls;

	strategy_label(argv, dis, &name, &cls);
	fprintf(stderr, "[bench] disorder: %.2f%%\n", dis * 100.0f);
	fprintf(stderr, "[bench] strategy: %s / %s\n", name, cls);
	print_op_counts(op);
}
