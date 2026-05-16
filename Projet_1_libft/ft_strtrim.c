/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/14 17:33:34 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdlib.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*sup;
	size_t	debut;
	size_t	fin;

	if (!s1)
		return (NULL);
	if (!set)
		return (ft_strdup(s1));
	debut = 0;
	fin = ft_strlen(s1) - 1;
	while (s1[debut] && ft_strchr(set, s1[debut]))
		debut++;
	while (s1[fin] && ft_strchr(set, s1[fin]))
		fin--;
	sup = ft_substr(s1, debut, fin - debut +1);
	return (sup);
}
