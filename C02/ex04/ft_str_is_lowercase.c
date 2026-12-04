/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 17:23:34 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/18 17:27:29 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if (c >= 'a' && c <= 'z')
			i++;
		else
			return (0);
	}
	return (1);
}
/*
int	main()
{
	char	str[] = "hellobro";
	int	i = ft_str_is_lowercase(str);
	("%d\n",i);
}*/
