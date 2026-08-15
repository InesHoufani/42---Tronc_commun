/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapointi <mapointi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/15 18:00:00 by mapointi          #+#    #+#             */
/*   Updated: 2026/08/15 18:00:00 by mapointi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** if (i->value > j->value) = "si un nombre placé plus tôt dans la liste (i)
** est plus grand qu'un nombre placé plus tard (j), peu importe leur
** distance". On compare bien toutes les paires possibles, pas juste les
** voisins, comme demandé dans le sujet.
** gere le cas si liste vide ou si juste 1 element dans la liste.
*/
float	disorder(t_list *lst)
{
	float	mistakes;
	float	total_pairs;
	t_list	*i;
	t_list	*j;

	if (lst == NULL || lst->next == NULL)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	i = lst;
	while (i != NULL)
	{
		j = i->next;
		while (j != NULL)
		{
			if (i->value > j->value)
				mistakes++;
			total_pairs++;
			j = j->next;
		}
		i = i->next;
	}
	return (mistakes / total_pairs);
}
