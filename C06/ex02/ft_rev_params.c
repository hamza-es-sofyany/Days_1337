/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 17:03:52 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/26 10:54:37 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(int ac, char *av[])
{
	int		i;
	char	c;

	while (ac-- > 1)
	{
		i = 0;
		while (av[ac][i])
		{
			c = av[ac][i];
			ft_putchar(c);
			i++;
		}
		ft_putchar('\n');
	}
	return (0);
}
