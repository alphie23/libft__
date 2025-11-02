/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 04:26:04 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 04:26:33 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*new;
	char	*dup;

	len = 0;
	while (s[len])
		len++;
	new = malloc(len + 1);
	if (new == NULL)
		return (NULL);
	dup = new;
	while (*s)
	{
		*dup = *s;
		dup++;
		s++;
	}
	*dup = '\0';
	return (new);
}
/*
int	main(void)
{
	char str[] = "Hello";
	char *new = ft_strdup(str);
	printf("%p", new);
	return (0);
}
*/	
