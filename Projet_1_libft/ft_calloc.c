/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 18:39:53 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/14 17:43:20 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t	stock;

	if (count > ((size_t) - 1) / size)
		return (NULL);
	stock = count * size;
	ptr = malloc(stock);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, stock);
	return (ptr);
}
