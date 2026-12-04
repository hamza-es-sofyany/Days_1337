/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 16:41:33 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/23 15:48:25 by hes-sofy         ###   ########.fr       */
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
	int		j;
	char	c;

	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			c = av[i][j];
			ft_putchar(c);
			j++;
		}
		ft_putchar('\n');
		i++;
	}
	return (0);
}
