/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 20:59:08 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/18 13:09:00 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *a / *b;
	*b = tmp % *b;
}
/*
int	main()
{
	int	a = 105;
	int	b = 10;

	("Before: a = %d, b = %d    ", a, b);

	ft_ultimate_div_mod(&a, &b);

	("After : a = %d, b = %d", a, b);
}*/
