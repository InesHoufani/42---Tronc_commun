/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/15 20:03:13 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdio.h>
#include <stddef.h>

char	*ft_strchr(const char *s, int c)
{
	int	ici;

	ici = 0;
	if ((unsigned char)c == 0)
		return ((char *)(s + ft_strlen(s)));
	while (s[ici] != '\0')
	{
		if (s[ici] == (unsigned char)c)
			return ((char *)s + ici);
		ici++;
	}
	return (NULL);
}
/*
int	main(void)
{
	char s[] = "salut ines";
	printf("%p\n", s);
	printf("%p\n", ft_strchr(s, 'a'));
	return(0);
}*/