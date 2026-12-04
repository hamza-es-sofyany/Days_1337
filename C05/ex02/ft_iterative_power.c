/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 10:41:00 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/25 16:29:54 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	resolt;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	resolt = 1;
	while (1 <= power)
	{
		resolt *= nb;
		power--;
	}
	return (resolt);
}
