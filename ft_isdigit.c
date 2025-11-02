/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 18:14:50 by akovacs           #+#    #+#             */
/*   Updated: 2025/10/22 18:36:50 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
//#include <stdio.h>
int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
/*
int main(void)
{
    char c1 = '5';
    char c2 = 'a';

    printf("%d\n", ft_isdigit(c1));
    printf("%d\n", ft_isdigit(c2)); 

    return 0;
}
*/
