/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:51:21 by inhoufan          #+#    #+#             */
/*   Updated: 2026/04/27 21:17:00 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include  <stddef.h>
#include "libft.h"
#include <stdio.h>
#include <string.h>

void    *ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*goal;
	const unsigned char	*start;
	size_t	i;

	goal = (unsigned char *)dest;
	start = (const unsigned char *)src;
	i = 0;

	while (i < n)
	{
		goal[i] = start[i];
			i++;
	}
	return (goal);
}

int    main()
{
    char    src[]= "hello";
    char    dest[850];

    //memcpy(dest, src, 3);
    ft_memcpy(dest, src, 3);
    printf("%s\n", dest);
}


