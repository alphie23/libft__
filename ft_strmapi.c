/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 04:42:34 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 04:47:04 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_len(char const *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

char	*ft_strmapi(char const *s, char (*f) (unsigned int, char))
{
	int		len;
	char	*new;
	char	*p;
	int		i;

	if (!s || !f)
		return (NULL);
	len = 0;
	len = ft_len(s);
	new = malloc((len + 1) * sizeof(char));
	if (!new)
		return (NULL);
	p = new;
	i = 0;
	while (i < len)
	{
		*p++ = f(i, *s++);
		i++;
	}
	*p = '\0';
	return (new);
}
