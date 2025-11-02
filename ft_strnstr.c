/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:24:22 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 04:49:09 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	const char	*b;
	const char	*l;
	size_t		n;

	if (*little == '\0')
		return ((char *)big);
	while (*big && len > 0)
	{
		b = big;
		l = little;
		n = len;
		while (*b && *l && *b == *l && n > 0)
		{
			b++;
			l++;
			n--;
		}
		if (*l == '\0')
			return ((char *)big);
		big++;
		len--;
	}
	return (NULL);
}
/*
int	main(void)
{
	char str[] = "Hithere";
	char str1[] = "the";
	size_t len = 7;
	char *found = strnstr(str, str1, len);
	printf("%s", found);
	return (0);
}
*/
