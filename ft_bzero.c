/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 20:42:52 by akovacs           #+#    #+#             */
/*   Updated: 2025/10/31 20:49:24 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n)
	{
		*ptr = 0;
		ptr++;
		n--;
	}
}
/*
int main(void)
{
	char str[] = "Hello, world!";
	int i = 0;
	ft_bzero(str, 5);
	while (i < 13)
	{
		printf("%d ", (unsigned char)str[i]);
		i++;
	}
	return (0);
}
*/
