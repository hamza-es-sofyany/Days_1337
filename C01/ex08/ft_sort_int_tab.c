/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 21:59:57 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/18 13:23:05 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	tmp;

	while (size > 1)
	{
		i = 0;
		while (i < size - 1)
		{
			if (tab[i] > tab[i + 1])
			{
				tmp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = tmp;
			}
			i++;
		}
		size--;
	}
}
/*
int     main()
{
        int     tab[12] = {1,2,22,-22,345,6578,-93929,4,6,3,4,7};
        ft_sort_int_tab(tab,12);
        int     i = 0;
        while( i < 12)
        {
                ("%d, ",tab[i]);
                i++;
        }
}*/
