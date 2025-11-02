/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 19:16:18 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/01 18:54:56 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;

	p = s;
	while (n > 0)
	{
		if (*p == (unsigned char)c)
			return ((void *)p);
		p++;
		n--;
	}
	return (NULL);
}
/*
int	main(void)
{
	int numbers[] = {10, 20, 30, 40, 50};
	size_t size = sizeof(numbers);
	int *found = ft_memchr(numbers, 30, size);
	printf("%p\n", (void *)found);
	printf("%d\n", *found);

	return (0);
}
*/
