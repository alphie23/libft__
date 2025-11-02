/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 18:57:03 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/01 19:47:59 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char			*d;
	const unsigned char		*s;

	if (n == 0 || dest == src)
		return (dest);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (!d && !s)
		return (NULL);
	while (n)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dest);
}
/*
int main(void)
{
    char src[] = "Hello";
    char dest1[10];
    char dest2[10];

    memcpy(dest1, src, 6);
    ft_memcpy(dest2, src, 6);

    printf("Original: %s\n", dest1);
    printf("Yours:    %s\n", dest2);
    printf("Same? %s\n", strcmp(dest1, dest2) == 0 ? "YES" : "NO");

    return 0;
}
*/
