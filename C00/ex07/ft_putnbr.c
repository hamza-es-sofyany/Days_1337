/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 09:13:58 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/16 15:01:09 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_revers(long a)
{
	char	str[11];
	int		i;

	if (a <= 9)
	{
		ft_putchar(a + 48);
	}
	else
	{
		i = 0;
		while (a > 0)
		{
			str[i] = (a % 10) + 48;
			a = a / 10;
			i++;
		}
		while (i > 0)
		{
			i--;
			ft_putchar(str[i]);
		}
	}
}

void	ft_putnbr(int nb)
{
	long	n;

	n = nb;
	if (n == 0)
	{
		ft_putchar ('0');
		return ;
	}
	else if (n < 0)
	{
		ft_putchar('-');
		n *= -1;
	}
	ft_revers(n);
}
