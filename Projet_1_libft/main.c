/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 17:14:50 by inhoufan          #+#    #+#             */
/*   Updated: 2026/04/27 21:12:37 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

int    main()
{
    char    src[]= "hello";
    char    dest[850];

    //memcpy(dest, src, 3);
    ft_memcpy(dest, src, 3);
    printf("%s\n", dest);
}


/*int main() {
//pour tester bzero//
    int array [] = { 545763, 85, 20, 63, 21 };
    int length;

     Display the initial values 
    for( length=0; length<5; length++) {
        printf( "%d ", array[ length ] );
    }
    printf( "\n" );

     Reset the memory bloc 
    ft_bzero(array, 12);

    Display the new values 
    for( length=0; length<5; length++) {
        printf( "%d ", array[ length ] );
    }
    printf( "\n" );
    
    return 0;
}

#include <stdio.h>
#include "libft.h"
// pour tester memset //;
int     main(void)
{
	int    str[10] = "abcde";

	ft_memset(str,'X', 3);
	printf("%s\n", str);
	
	return (0);
}*/

