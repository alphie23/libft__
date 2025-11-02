/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 04:33:42 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 05:37:37 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	const char	*src_start;

	src_start = src;
	if (!dest || !src)
		return (0);
	if (size > 0)
	{
		while (*src && size > 1)
		{
			*dest = *src;
			src++;
			dest++;
			size--;
		}
		*dest = '\0';
	}
	while (*src)
	{
		src++;
	}
	return ((size_t)(src - src_start));
}
