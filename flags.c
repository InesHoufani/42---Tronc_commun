/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 14:48:55 by mapointi          #+#    #+#             */
/*   Updated: 2026/08/15 16:28:00 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_bench(char *str)
{
	if (str[0] == '-' && str[1] == '-' && str[2] == 'b' && str[3] == 'e'
		&& str[4] == 'n' && str[5] == 'c'
		&& str[6] == 'h' && str[7] == '\0')
		return (1);
	else
		return (0);
}

int	is_adaptive(char *str)
{
	if (str[0] == '-' && str[1] == '-' && str[2] == 'a'
		&& str[3] == 'd' && str[4] == 'a' && str[5] == 'p'
		&& str[6] == 't' && str[7] == 'i' && str[8] == 'v'
		&& str[9] == 'e' && str[10] == '\0')
		return (1);
	else
		return (0);
}

int	is_simple(char *str)
{
	if (str[0] == '-' && str[1] == '-' && str[2] == 's'
		&& str[3] == 'i' && str[4] == 'm' && str[5] == 'p'
		&& str[6] == 'l' && str[7] == 'e' && str[8] == '\0')
		return (1);
	else
		return (0);
}

int	is_medium(char *str)
{
	if (str[0] == '-' && str[1] == '-' && str[2] == 'm' && str[3] == 'e'
		&& str[4] == 'd' && str[5] == 'i'
		&& str[6] == 'u' && str[7] == 'm' && str[8] == '\0')
		return (1);
	else
		return (0);
}

int	is_complex(char *str)
{
	if (str[0] == '-' && str[1] == '-' && str[2] == 'c' && str[3] == 'o'
		&& str[4] == 'm' && str[5] == 'p'
		&& str[6] == 'l' && str[7] == 'e' && str[8] == 'x' && str[9] == '\0')
		return (1);
	else
		return (0);
}
