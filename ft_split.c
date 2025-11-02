/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 18:38:53 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 03:49:59 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

static void	free_all(char **new, int i)
{
	while (i-- > 0)
		free(new[i]);
	free(new);
}

int	ft_count_words(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s && count++)
			while (*s && *s != c)
				s++;
	}
	return (count);
}

int	ft_char_count(char const *s1, char c)
{
	int	len;

	len = 0;
	while (*s1 && *s1++ != c)
		len++;
	return (len);
}

static char	*alloc_word(const char **s, char c)
{
	char	*ptr;
	int		len;
	char	*start;

	len = ft_char_count(*s, c);
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	start = ptr;
	while (**s && **s != c)
		*ptr++ = *(*s)++;
	*ptr = '\0';
	return (start);
}

char	**ft_split(const char *s, char c)
{
	char	**new;
	char	*ptr;
	int		i;

	i = 0;
	new = malloc((ft_count_words(s, c) + 1) * sizeof(char *));
	if (!new)
		return (NULL);
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			ptr = alloc_word(&s, c);
			if (!ptr)
				return (free_all(new, i), NULL);
			new[i++] = ptr;
		}
	}
	new[i] = NULL;
	return (new);
}
/*
int	main(void)
{
	char s1[] = "Hello,world";
	char c = ',';
	char **new = ft_split(s1, c);
	int i = 0;
	while (new[i] != NULL)
	{
		printf("%s", new[i]);
		i++;
	}
	return (0);
}
*/
