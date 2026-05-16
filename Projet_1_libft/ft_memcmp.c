/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:51:21 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/06 20:02:39 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*chaine1;
	unsigned char	*chaine2;

	chaine1 = (unsigned char *)s1;
	chaine2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (chaine1[i] != chaine2[i])
			return (chaine1[i] - chaine2[i]);
		i++;
	}
	return (0);
}

// #include <stdio.h>
// int	main()
// {
// 	char s[10] = "ines a ?";
// 	char t[10] = "ines a !";
// 	printf("%d", ft_memcmp(s, t, 10));
// 	return(0);
// }
