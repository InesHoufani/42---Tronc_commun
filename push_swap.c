/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 14:58:41 by mapointi          #+#    #+#             */
/*   Updated: 2026/08/15 16:27:53 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_veriflag(char **argv)
{
	if (is_bench(*argv) == 1 || is_adaptive(*argv) == 1
		|| is_simple(*argv) == 1
		|| is_medium(*argv) == 1 || is_complex(*argv) == 1)
		return (1);
	else
		return (0);
}

int	ft_verifnum(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		while (i < argc && ft_veriflag(&argv[i]) == 1)
			i++;
		if (i >= argc)
			break ;
		j = 0;
		while (argv[i][j] == ' ')
			j++;
		if (argv[i][j] == '-')
			j++;
		while (argv[i][j] != '\0')
		{
			if (ft_isdigit(argv[i], argv[i][j]) == 0)
				error_exit();
			j++;
		}
		i++;
	}
	return (0);
}

int	av_too_long(char *str_argv)
{
	int	i;

	i = 0;
	while (str_argv[i])
		i++;
	i -= 1;
	if (i >= 14)
		return (1);
	return (0);
}

static t_list	*validate_and_new(char *str)
{
	t_list	*newnode;

	if (av_too_long(str))
		error_exit();
	newnode = ft_lstnew(ft_atoi(str));
	if ((newnode->value > INT_MAX || newnode->value < INT_MIN))
		error_exit();
	return (newnode);
}

t_list	*ft_createlist(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*newnode;
	int		i;

	i = 1;
	stack_a = 0;
	newnode = 0;
	if (argc < 2)
		error_exit();
	if (ft_cmp(argc, argv) == 1)
		error_exit();
	while (i < argc)
	{
		while (i < argc && ft_veriflag(&argv[i]) == 1)
			i++;
		if (i >= argc)
			break ;
		newnode = validate_and_new(argv[i]);
		ft_lstadd_back(&stack_a, newnode);
		i++;
	}
	return (stack_a);
}
