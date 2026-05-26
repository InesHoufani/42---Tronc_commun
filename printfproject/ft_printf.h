/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:58:09 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/23 22:15:31 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_putptrhexa(void *s);
int		ft_putnbr(int nb);
int		ft_putnbrunsg(unsigned int nb);
int		ft_converthexa_lo(unsigned long nb);
int		ft_converthexa_up(unsigned long nb);
int		ft_printf(const char *str, ...);

#endif