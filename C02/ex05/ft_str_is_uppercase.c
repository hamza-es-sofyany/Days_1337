/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 17:27:56 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/18 17:31:44 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if (c >= 'A' && c <= 'Z')
			i++;
		else
			return (0);
	}
	return (1);
}
/*
int	main()
{
	char str[] = "HiELLO";
	int	i = ft_str_is_uppercase(str);
	("%d\n",i);
}*/
