/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 21:22:21 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/18 13:26:00 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	div;
	int	tmp;

	div = size / 2;
	i = 0;
	j = size - 1;
	while (div > i)
	{
		tmp = tab[i];
		tab[i] = tab[j];
		tab[j] = tmp;
		i++;
		j--;
	}
}
/*
int     main()
{
        int     tab[7] = {1,2,4,6,3,4,7};
        ft_rev_int_tab(tab,7);
        int     i = 0;
        while( i < 7)
        {
                ("%d, ",tab[i]);
                i++;
        }
}*/
