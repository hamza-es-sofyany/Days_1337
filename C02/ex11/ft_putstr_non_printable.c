/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:26:08 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/19 20:32:46 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr_non_printable(char *str)
{
	unsigned char	c;
	int				i;
	char			*hex;

	hex = "0123456789abcdef";
	i = 0;
	while (str[i])
	{
		c = str[i];
		if ((c <= 31 && c >= 0) || c == 127)
		{
			ft_putchar('\\');
			ft_putchar(hex[c / 16]);
			ft_putchar(hex[c % 16]);
		}
		else
			write(1, &c, 1);
		i++;
	}
}
/*

int	main()
{
	char	str[] = "Hello\nHow are you?";
	ft_putstr_non_printable(str);
}*/
