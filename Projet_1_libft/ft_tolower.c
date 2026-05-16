/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/14 19:26:44 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdio.h>

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}
/*int	main(void)
{
	printf("%c\n", ft_tolower('M'));
	printf("%c\n", ft_tolower('!'));
	printf("%c\n", ft_tolower('O'));
	return (0);
}*/
