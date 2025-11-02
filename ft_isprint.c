/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 19:32:05 by akovacs           #+#    #+#             */
/*   Updated: 2025/10/22 20:03:37 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
int main(void)
{
    printf("%d\n", ft_isprint(32));  
    printf("%d\n", ft_isprint(65));   
    printf("%d\n", ft_isprint(10));   
    printf("%d\n", ft_isprint(' ')); 

    return 0;
}
*/
