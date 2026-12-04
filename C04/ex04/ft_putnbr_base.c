/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 10:07:25 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/03 15:15:13 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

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
		if ((base[i] == '-' || base[i] == '+') || base[i] == ' '
			|| (base[i] >= 9 && base[i] <= 13))
			return (0);
		i++;
	}
	if (i < 2)
		return (0);
	return (1);
}

void	ft_print(long n, char *base2)
{
	int		i;
	int		to_base;
	char	str[35];

	to_base = ft_strlen(base2);
	if (n < 0)
	{
		ft_putchar('-');
		n *= -1;
	}
	i = 0;
	if (n == 0)
		str[i++] = base2[0];
	while (n > 0)
	{
		str[i] = base2[n % to_base];
		n = n / to_base;
		i++;
	}
	while (i > 0)
	{
		ft_putchar(str[--i]);
	}
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	i;

	i = ft_base_is_tru (base);
	if (i == 0)
		return ;
	ft_print (nbr, base);
}
