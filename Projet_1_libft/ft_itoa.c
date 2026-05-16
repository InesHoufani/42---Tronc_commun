/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/14 17:34:55 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdlib.h>
#include <stdio.h>

int	digit(int n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count = 1;
	while (n != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*number;
	long	nb;
	int		len;

	nb = n;
	len = digit(nb);
	number = malloc(len + 1);
	if (!number)
		return (NULL);
	number[len] = '\0';
	len--;
	if (nb < 0)
	{
		number[0] = '-';
		nb = -nb;
	}
	if (nb == 0)
		number[0] = '0';
	while (nb > 0)
	{
		number[len] = (nb % 10) + '0';
		nb = nb / 10;
		len--;
	}
	return (number);
}
