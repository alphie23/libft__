/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:00:21 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 04:29:49 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char			*start;
	unsigned int	len;
	char			*ptr;
	const char		*s;
	const char		*ss;

	s = s1;
	ss = s2;
	len = 0;
	while (*s++)
		len++;
	while (*ss++)
		len++;
	start = malloc(len +1);
	if (!start)
		return (NULL);
	ptr = start;
	while (*s1)
		*ptr++ = *s1++;
	while (*s2)
		*ptr++ = *s2++;
	*ptr = '\0';
	return (start);
}
/*
int	main(void)
{
	char s1[] = "Hello";
	char s2[] = "World";
	char *s3 = ft_strjoin(s1, s2);
	printf("%s", s3);
	return (0);
}
*/
