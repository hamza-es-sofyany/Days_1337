/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 16:50:29 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/02 16:45:24 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_dest(int size, char **strs, char *sep, char *dest)
{
	int	i;
	int	j;
	int	k;
	int	a;

	k = 0;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			dest[k++] = strs[i][j++];
		}
		if (i + 1 < size)
		{
			a = 0;
			while (sep[a])
			{
				dest[k++] = sep[a++];
			}
		}
		i++;
	}
	dest[k] = '\0';
}

void	ft_string(int size, char **strs, char *sep, char *dest)
{
	return (ft_dest(size, strs, sep, dest));
}

int	ft_lentoutal(int size, char **strs, char *sep)
{
	int	i;
	int	toutal_len;
	int	len_sep;

	len_sep = ft_strlen(sep);
	toutal_len = len_sep * (size - 1);
	i = 0;
	while (i < size)
	{
		toutal_len += ft_strlen(strs[i]);
		i++;
	}
	return (toutal_len);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		resolt;
	char	*dest;

	if (size == 0)
	{
		dest = malloc(1);
		if (!dest)
			return (dest);
		dest[0] = '\0';
		return (dest);
	}
	resolt = ft_lentoutal(size, strs, sep);
	dest = malloc(resolt + 1);
	if (!dest)
		return (dest);
	ft_string(size, strs, sep, dest);
	return (dest);
}
