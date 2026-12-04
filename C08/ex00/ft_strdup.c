/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 20:42:10 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/02 16:29:33 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	char	*value;

	i = 0;
	while (src[i])
		i++;
	value = malloc(i * sizeof(char) + 1);
	if (value == NULL)
		return (NULL);
	i = 0;
	while (src[i])
	{
		value[i] = src[i];
		i++;
	}
	value[i] = '\0';
	return (value);
}
