/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:51:21 by inhoufan          #+#    #+#             */
/*   Updated: 2026/05/15 16:46:09 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	int					i;

	d = dest;
	s = src;
	if (s < d)
	{
		i = n - 1;
		while (i >= 0)
		{
			d[i] = s[i];
			i--;
		}
		return (dest);
	}
	return (ft_memcpy(dest, src, n));
}
// int main(void)
// {
//     char    src[6]= "hello";
//     char    dest[6];
// 	printf("%p\n", src);
// 	printf("%c\n", src[0]);
// 	printf("%p\n", src + 1);
// 	printf("%c\n", src[1]);
//     ft_memmove(dest, src, 3);
//     printf("%s\n", dest);
// }
// int main()
// {
// 	char coucou[] = "bonjour";
// 	int idest = 3;
// 	int isrc = 2;
// }