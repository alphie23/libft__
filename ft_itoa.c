/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 21:40:27 by akovacs           #+#    #+#             */
/*   Updated: 2025/10/31 21:42:42 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(int n)
{
	int	len;

	len = (n <= 0);
	while (n)
	{
		len++;
		n /= 10;
	}
	return (len);
}

static	void	ft_fill(char *str, long n, int *i)
{
	if (n >= 10)
		ft_fill(str, n / 10, i);
	str[(*i)++] = (n % 10) + '0';
}

char	*ft_itoa(int n)
{
	long	num;
	char	*str;
	int		i;

	i = 0;
	num = n;
	str = malloc(ft_len(n) + 1);
	if (str == NULL)
		return (NULL);
	if (num < 0)
	{
		str[i++] = '-';
		num = -num;
	}
	ft_fill(str, num, &i);
	str[i] = '\0';
	return (str);
}
