/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 04:56:46 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 05:03:32 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	char	*new;
	char	*sub;
	size_t	n;
	size_t	s_len;

	s_len = 0;
	if (s == NULL)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	n = 0;
	new = malloc (len + 1);
	if (new == NULL)
		return (NULL);
	ptr = (char *)s + start;
	sub = new;
	while (n++ < len && *ptr)
		*new++ = *ptr++;
	*new = '\0';
	return (sub);
}
/*
int	main(void)
{
	char s[] = "Hello";
	unsigned int start = 2;
	size_t len = 2;
	char *result = ft_substr(s, start, len);
	printf("%s", result);
	return (0);
}
*/			
