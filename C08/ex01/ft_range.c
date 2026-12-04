/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 11:10:03 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/02 16:49:00 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*arry;

	if (min >= max)
		return (0);
	size = max - min;
	arry = malloc(sizeof(int) * size);
	if (!arry)
		return (NULL);
	i = 0;
	while (i < size)
	{
		arry[i] = min + i;
		i++;
	}
	return (arry);
}
