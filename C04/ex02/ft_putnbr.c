/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 18:10:44 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/23 17:21:37 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_nb_to_char(long n)
{
	int		i;
	char	str[11];

	i = 0;
	while (n >= 1)
	{
		str[i] = n % 10 + 48;
		n = n / 10;
		i++;
	}
	i--;
	while (i >= 0)
	{
		ft_putchar(str[i]);
		i--;
	}
}

void	ft_putnbr(int nb)
{
	long	n;

	n = nb;
	if (n == 0)
	{
		ft_putchar('0');
		return ;
	}
	if (n < 0)
	{
		ft_putchar('-');
		n *= -1;
		ft_nb_to_char(n);
	}
	else
		ft_nb_to_char(n);
}
