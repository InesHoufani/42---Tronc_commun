/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 19:37:32 by inhoufan          #+#    #+#             */
/*   Updated: 2026/04/23 19:39:17 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t strlen(const char *str)
{
    size_t count = 0;
    
    while (str[count] != '\0')  
    {
        count++;               
    }
    return count;           
}
