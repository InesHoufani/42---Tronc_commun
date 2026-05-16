/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 18:28:04 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/16 17:52:09 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 
#include <stdlib.h>
#include <stdio.h>

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static int	len_word(const char *s, char c)
{
	int	ltr;

	ltr = 0;
	while (s[ltr] && s[ltr] != c)
		ltr++;
	return (ltr);
}

static size_t	copie(char *dest, char const *s, char c, size_t i)
{
	size_t	dest_index;

	dest_index = 0;
	while (s[i] && s[i] != c)
		dest[dest_index++] = s[i++];
	dest[dest_index] = '\0';
	return (i);
}

char	**ft_split(char const *s, char c)
{
	char	**tableau;
	size_t	i;
	size_t	index;

	i = 0;
	index = 0;
	tableau = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!tableau)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			tableau[index] = malloc(sizeof(char) * (len_word(&s[i], c) + 1));
			if (!tableau[index])
				return (NULL);
			i = copie(tableau[index], s, c, i);
			index++;
		}
	}
	tableau[index] = NULL;
	return (tableau);
}
