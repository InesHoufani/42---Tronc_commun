/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/15 16:53:16 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdio.h>
#include <stddef.h>
#include <string.h>

char	*ft_strrchr(const char *s, int c)
{
	int		ici;
	char	*j;

	ici = 0;
	j = NULL;
	if ((unsigned char)c == 0)
		return ((char *)s + ft_strlen(s));
	while (s[ici] != '\0')
	{
		if (s[ici] == (unsigned char)c)
			j = (char *)s + ici;
		ici++;
	}
	return (j);
}
/*
int	main(void)
{
	char str[] = "hello";
	printf("%p\n", str);
	printf("%p\n", ft_strrchr(str, 'l'));
}*/
