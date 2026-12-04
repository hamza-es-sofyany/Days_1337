/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 17:32:37 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/19 15:36:11 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if (c >= 32 && c < 127)
			i++;
		else
			return (0);
	}
	return (1);
}
/*
int	main()
{
	char	str[] = "";
	int	i = ft_str_is_printable(str);
	("%d\n",i);
}*/
