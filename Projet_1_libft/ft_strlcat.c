/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 16:02:47 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/15 19:00:50 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdio.h>
#include <string.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	taglia;
	size_t	j;
	size_t	src_len;

	src_len = 0;
	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (dst[i] != '\0')
		i++;
	j = i;
	taglia = i;
	i = 0;
	while (src[src_len] != '\0')
		src_len++;
	taglia = taglia + src_len;
	if (j >= size)
		return (src_len + size);
	i = 0;
	while (src[i] && j < size - 1)
		dst[j++] = src[i++];
	dst[j] = '\0';
	return (taglia);
}
/*
#include <stdio.h>
#include <stddef.h>

int main()
{
    char dst[50] = "test";
    char *src = "copie";
    char dst2[50] = "test";
    char *src2 = "copie";
    int x = ft_strlcat(dst, src, 15);
    printf("%s\n", dst);
    printf("%d\n", x);
    int g = strlcat(dst2, src2, 15);
    printf("%s\n", dst2);
    printf("%d\n", g);
}*/
