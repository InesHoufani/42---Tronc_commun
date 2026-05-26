/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilfonctions2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:57:20 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/23 17:01:49 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbrunsg(unsigned int nb) // %u
{
	int		count;

	count = 0;
	if (nb > 9)
	{
		count += ft_putnbrunsg(nb / 10);
		nb = nb % 10;
	}
	count += ft_putchar(nb + '0');
	return (count);
}

int	ft_putptrhexa(void *s) // %p
{
	int		count;

	count = 0;
	if (!s)
	{
		count += ft_putstr("(nil)");
		return (count);
	}
	count += ft_putstr("0x");
	count += ft_converthexa_lo((unsigned long)s);
	return (count);
}
