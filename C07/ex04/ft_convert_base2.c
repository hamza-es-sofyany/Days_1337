/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 14:42:55 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/29 20:50:28 by hes-sofy         ###   ########.fr       */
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

int	ft_base_is_tru(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		j = 1;
		while (base[i + j])
		{
			if (base[i] == base[i + j])
				return (0);
			j++;
		}
		if ((base[i] == '-' || base[i] == '+') || ((base[i] >= 9
					&& base[i] <= 13) || base[i] == 32))
			return (0);
		i++;
	}
	if (i < 2)
		return (0);
	return (1);
}

int	ft_str_to_int(char *str, char *base)
{
	int	i;
	int	j;
	int	len_base;
	int	res;

	i = 0;
	res = 0;
	len_base = ft_strlen(base);
	while (str[i])
	{
		j = 0;
		while (base[j] != str[i] && base[j])
			j++;
		if (base[j] == '\0')
			break ;
		res = res * len_base + j;
		i++;
	}
	return (res);
}

int	ft_get_len(long nb, int base_len)
{
	int	len;
	int	sign;

	sign = (nb < 0);
	if (nb < 0)
		nb = -nb;
	len = sign;
	if (nb == 0)
		len++;
	while (nb)
	{
		nb /= base_len;
		len++;
	}
	return (len);
}

char	*ft_int_to_str(long nb, char *base_to)
{
	char	*dest;
	int		base_len;
	int		len;
	int		sign;

	base_len = ft_strlen(base_to);
	sign = (nb < 0);
	len = ft_get_len(nb, base_len);
	dest = malloc(len + 1);
	if (!dest)
		return (NULL);
	dest[len] = '\0';
	if (nb == 0)
		return (dest[0] = base_to[0], dest);
	if (nb < 0)
		nb *= -1;
	while (nb)
	{
		dest[--len] = base_to[nb % base_len];
		nb /= base_len;
	}
	if (sign == 1)
		dest[0] = '-';
	return (dest);
}
