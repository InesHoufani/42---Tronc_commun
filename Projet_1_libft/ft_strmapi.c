/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/14 17:35:41 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdio.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*reslt;
	size_t	a;

	if (!s || !f)
		return (NULL);
	reslt = (char *)
		malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!reslt)
		return (NULL);
	a = 0;
	while (s[a])
	{
		reslt[a] = f(a, s[a]);
		a++;
	}
	reslt[a] = '\0';
	return (reslt);
}
