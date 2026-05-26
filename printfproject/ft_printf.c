/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:54:25 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/26 17:04:58 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
etape 1 : est ce que notre str[i] == %
etape 2 : si oui, incrementer i;
etape 3 : agir en fonction de l'argument
etape 4 : agir en consequence, si %d appeler la fonction necessaire
etape 5 : voila ta fini bien ouej  */

#include "ft_printf.h"

int	ft_verif(va_list *ap, char c)
{
	int	count;

	count = 0;
	if (c == 'd' || c == 'i')
		count += (ft_putnbr(va_arg(*ap, int)));
	if (c == 'c')
		count += (ft_putchar((char)va_arg(*ap, int)));
	if (c == 's')
		count += (ft_putstr(va_arg(*ap, char *)));
	if (c == 'p')
		count += (ft_putptrhexa(va_arg(*ap, void *)));
	if (c == 'u')
		count += (ft_putnbrunsg(va_arg(*ap, unsigned int)));
	if (c == 'x')
		count += (ft_converthexa_lo(va_arg(*ap, unsigned int)));
	if (c == 'X')
		count += (ft_converthexa_up(va_arg(*ap, unsigned int)));
	if (c == '%')
		count += (ft_putchar('%'));
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		count;
	int		i;

	va_start(ap, str);
	i = 0;
	count = 0;
	if (!*str)
		return (0);
	while (str[i])
	{
		if (str[i] == '%')
		{
			count += (ft_verif(&ap, str[i + 1]));
			i++;
		}
		else
			count += ft_putchar(str[i]);
		i++;
	}
	va_end(ap);
	return (count);
}
