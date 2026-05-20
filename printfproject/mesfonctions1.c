/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mesfonctions1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:57:16 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/20 16:31:52 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_putchar(char c) //%c
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *str) // %s
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int nb) // %i
{
	int	count;

	count = 0;
	if (nb == -2147483648)
	{
		write (1, "-2147483648", 11);
		return (11);
	}
	if (nb < 0)
	{
		count += ft_putchar ('-');
		nb *= -1;
	}
	if (nb > 9)
	{
		count += ft_putnbr (nb / 10);
		count += ft_putchar (nb % 10 + '0');
	}
	else
	{
		count += ft_putchar (nb + '0');
	}
	return (count);
}
