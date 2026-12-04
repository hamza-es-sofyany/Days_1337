/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 17:13:39 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/18 17:22:36 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if (c >= '0' && c <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}
/*
int	main()
{
	char	str[] = "1j21234567";
	int	i = ft_str_is_numeric(str);
	("%d\n",i);
}*/
