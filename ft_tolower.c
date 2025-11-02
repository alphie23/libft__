/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 16:12:45 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 05:24:13 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
	return (c);
}

/*
int main(void)
{
    char test_chars[] = {'A', 'z', 'M', '3', '@'};
    int i = 0;

    while (i < 5)
    {
        printf("ft_tolower('%c') = '%c'\n", test_chars[i],
               ft_tolower(test_chars[i]));
        i++;
    }

    return (0);
}
*/
