/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:51:21 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/15 20:15:27 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	size_t	len;
	int		i;
	char	*copie;

	i = 0;
	len = 0;
	while (s[len] != '\0')
	{
		len++;
	}
	copie = malloc(len + 1);
	if (!copie)
		return (NULL);
	while (s[i] != '\0')
	{
		copie[i] = s[i];
		i++;
	}
	copie[i] = '\0';
	return (copie);
}
// int	main()
// {
// 	char *s = ft_strdup("ines est la best");
// 	printf("%s\n", s);
// 	free(s);
// 	return (0);
// }
