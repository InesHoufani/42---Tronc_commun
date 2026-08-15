/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 14:32:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/08/14 13:42:33 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*select_smallest(t_list **lst, long seuil)
{
	t_list	*current;
	t_list	*smallest;

	current = *lst;
	smallest = NULL;
	while (current != NULL)
	{
		if (current->value > seuil && (smallest == NULL
				|| current->value < smallest->value))
			smallest = current;
		current = current->next;
	}
	return (smallest);
}

int	find_rang_max(t_list *lst)
{
	int	rang_max;

	if (!lst)
		return (-1);
	rang_max = lst->rang;
	while (lst != NULL)
	{
		if (lst->rang > rang_max)
			rang_max = lst->rang;
		lst = lst->next;
	}
	return (rang_max);
}

/* 0 est le sommet de la stack */
int	position_rang_cible(t_list *lst, int rang_cible)
{
	int	pos;

	pos = 0;
	while (lst != NULL)
	{
		if (lst->rang == rang_cible)
			return (pos);
		pos++;
		lst = lst->next;
	}
	return (pos);
}

/* savoir si on a des doublons */
int	ft_cmp(int argc, char **argv)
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
		j = i + 1;
		while (j < argc)
		{
			while (j < argc && ft_veriflag(&argv[j]) == 1)
				j++;
			if (j >= argc)
				break ;
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
				return (1);
			else
				j++;
		}
		i++;
	}
	return (0);
}

/* la on calcul la racine de n */
int	ft_racine(int n)
{
	int	a;

	a = 1;
	while ((a * a) <= n)
	{
		a++;
	}
	return (a - 1);
}
