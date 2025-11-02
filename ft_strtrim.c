/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:42:36 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 04:53:41 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

static int	in_set(char c, const char *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*start;
	char	*end;
	char	*new;
	char	*ptr;

	start = (char *)s1;
	while (*start && in_set(*start, set))
		start++;
	end = (char *)s1;
	while (*end)
		end++;
	end--;
	while (end > start && in_set(*end, set))
		end--;
	new = malloc(end - start + 2);
	if (!new)
		return (NULL);
	ptr = new;
	while (start <= end)
	{
		*ptr++ = *start++;
	}
	*ptr = '\0';
	return (new);
}
/*
int	main(void)
{
	char str[] = "Hellobbb";
	char set[] = "Hbbb";
	char *str1 = ft_strtrim(str, set);
	printf("%s", str1);
	return (0);
}	
*/		
