/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 15:00:01 by akovacs           #+#    #+#             */
/*   Updated: 2025/11/02 04:30:16 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <ctype.h>
#include "libft.h"

/*void to_upper(unsigned int i, char *c)
{
    (void)i;
    *c = toupper(*c);
}
*/

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	i;

	i = 0;
	while (*s)
	{
		f(i, s);
		s++;
		i++;
	}
}
/*
int	main(void)
{
	char	s[] = "Hello";

	ft_striteri(s, to_upper);
	printf("%s", s);
	return (0);
}
*/
