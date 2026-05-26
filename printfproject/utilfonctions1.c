/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilfonctions1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:57:16 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/23 17:01:29 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c) //%c
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *str) // %s
{
	int		i;

	i = 0;
	if (!str)
		return (write(1, "(null)", 6));
	while (str[i])
		i++;
	return (write(1, str, i));
}

int	ft_putnbr(int nb) // %i
{
	int		count;

	count = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (nb < 0)
	{
		count += ft_putchar('-');
		nb *= -1;
	}
	if (nb > 9)
	{
		count += ft_putnbr(nb / 10);
		count += ft_putchar(nb % 10 + '0');
	}
	else
	{
		count += ft_putchar(nb + '0');
	}
	return (count);
}

int	ft_converthexa_lo(unsigned long nb) // %x
{
	char	*hexa;
	int		count;

	hexa = "0123456789abcdef";
	count = 0;
	if (nb >= 16)
		count += ft_converthexa_lo(nb / 16);
	count += ft_putchar(hexa[nb % 16]);
	return (count);
}

int	ft_converthexa_up(unsigned long nb) // %X
{
	char	*hexa;
	int		count;

	hexa = "0123456789ABCDEF";
	count = 0;
	if (nb >= 16)
		count += ft_converthexa_up(nb / 16);
	count += ft_putchar(hexa[nb % 16]);
	return (count);
}
