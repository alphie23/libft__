/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akovacs <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 23:22:02 by akovacs           #+#    #+#             */
/*   Updated: 2025/10/31 20:57:55 by akovacs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
void	*ft_calloc(size_t count, size_t size)
{
	void	*a;

	a = malloc(count * size);
	if (!a)
		return (NULL);
	ft_bzero(a, size * count);
	return (a);
}

/*int main(void)
{
	int	*arr;
	size_t	count = 5;
	size_t	size = sizeof(int);
	size_t	i = 0;

	arr = (int *)ft_calloc(count, size);
	while (i < count)
	{
		printf("arr[%zu] = %d\n", i, arr[i]);
		i++;
	}
	return (0);
}
*/
