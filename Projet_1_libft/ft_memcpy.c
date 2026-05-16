/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:51:21 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/06 20:10:15 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char			*goal;
	unsigned char			*start;
	size_t					i;

	goal = (unsigned char *)dest;
	start = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		goal[i] = start[i];
		i++;
	}
	return (goal);
}

// int	main()
// {
//     char    src[6]= "hello";
//     char    dest[6];
//     ft_memcpy(dest, src, 6);
//     printf("%s\n", dest);
// }
