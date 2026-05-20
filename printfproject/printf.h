/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:58:09 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/20 17:07:29 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTF_H
# define PRINTF_H 

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int	ft_putchar(char c); // ici caractere %c faite 
int	ft_putstr(char *str); // ici string %s faite
int	ft_putnbrhexa(void *neyss); // ici pointeur hexa %p  
int	ft_putnbr(int nb); // ici number decimal %d et interger  %i faite
int	ft_putnbrunsg(unsigned int nb); // ici number unsigned %u 
int	ft_converthexa_l_u(int nb); // va s'occuper du lower et upper %x et %X

#endif