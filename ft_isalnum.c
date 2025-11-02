/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 18:44:32 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 05:08:35 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
//#include <stdio.h>

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}
/*
int	main(void)
{
	char t[] = {'A', 'z', '5', '@', ' ', '\n'};
	while (i < 6)
	{
		printf("'%c' -> %d\n", t[i], ft_isalnum(t[i]));
		i++;
	}
	return (0);
}
*/
