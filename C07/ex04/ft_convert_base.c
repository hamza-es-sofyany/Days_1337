/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 14:42:04 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/05 17:58:34 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_base_is_tru(char *base);
int		ft_str_to_int(char *str, char *base);
char	*ft_int_to_str(long nb, char *base_to);
int		ft_strlen(char *str);

int	ft_atoi_base(char *str, char *base)
{
	int	sign;
	int	result;

	if (ft_base_is_tru(base) == 0)
		return (0);
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	sign = 1;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	result = ft_str_to_int(str, base);
	return (result * sign);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	nb;

	if (ft_base_is_tru(base_from) == 0 || ft_base_is_tru(base_to) == 0)
		return (NULL);
	nb = ft_atoi_base(nbr, base_from);
	return (ft_int_to_str(nb, base_to));
}
