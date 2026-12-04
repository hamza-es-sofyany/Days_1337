/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:55:35 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/03 15:12:15 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_true_base(char *base)
{
	int	i;
	int	j;

	if (ft_strlen(base) < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '-' || base[i] == '+' || base[i] == ' ' || (base[i] >= 9
				&& base[i] <= 13))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_ministr(char *str, char *base)
{
	int	i;
	int	j;
	int	res;

	i = 0;
	res = 0;
	while (str[i])
	{
		j = 0;
		while (base[j] != str[i] && base[j])
			j++;
		if (base[j] == '\0')
			break ;
		res = res * ft_strlen(base) + j;
		i++;
	}
	return (res);
}

int	ft_atoi_base(char *str, char *base)
{
	int	sign;
	int	resolt;

	if (!ft_true_base(base))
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
	resolt = ft_ministr(str, base);
	return (resolt * sign);
}
// int	main(void)
// {
// 	("%d\n", ft_atoi_base("1010", "01"));          // 10
// 	("%d\n", ft_atoi_base("11111111", "01"));      // 255
// 	("%d\n", ft_atoi_base("42", "0123456789"));    // 42
// 	("%d\n", ft_atoi_base("-42", "0123456789"));   // -42
// 	("%d\n", ft_atoi_base("2A", "0123456789ABCDEF")); // 42
// 	("%d\n", ft_atoi_base("2a", "0123456789abcdef")); // 42
// 	("%d\n", ft_atoi_base("   ---+--+123", "0123456789")); // -123
// 	("%d\n", ft_atoi_base("77", "01234567"));       // 63
// 	("%d\n", ft_atoi_base("Z", "ABCDEFGHIJKLMNOPQRSTUVWXYZ")); // 25

// }
