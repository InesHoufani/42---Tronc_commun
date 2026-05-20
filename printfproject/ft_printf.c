/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:54:25 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/20 19:51:43 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* 
etape 1 : est ce que notre str[i] == %
etape 2 : si oui, incrementer i;
etape 3 : agir en fonction de l'argument
etape 4 : agir en consequence, si %d appeler la fonction necessaire
etape 5 : voila ta fini bien ouej */

#include "printf.h"
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

int	ft_verif(char c, va_list *position)
{
	int	count;

	count = 0;
	if (c == "d" || "i")
		count += ft_putnbr(va_arg(*position, int));
	if (c == "c")
		count += ft_putchar(va_arg(*position, char));
	if (c == "s")
		count += ft_putstr(va_arg(*position, char *));
	if (c == "p")
		count += ft_putnbrhexa(va_arg(*position, void *));
	if (c == "u")
		count += ft_putnbrunsg(va_arg(*position, unsigned int));
	if (c == "x" || "X")
		count += ft_converthexa_l_u(va_arg(*position, int));
	if (c == "%")
		count += ft_putchar("%");
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list		position;
	size_t		count;
	size_t		i;

	va_start(position, str);
	i = 0;
	count = 0;
	if (!*str)
		return (0);
	while (str[i])
	{
		if (str[i] == '%')
		{
			count += ft_verif(&position, str[i + 1]);
			i++;
		}
		else
			count += ft_putchar(str[i]);
		i++;
	}
	va_end(position);
	return (count);
}
// str[i] = % 
// str[i] +1

// i=+2 

// nb = "reis"
// rf = 26 
// printf("bonjour je m apelle %s reis et jn ai %d ans", nb, rf);


