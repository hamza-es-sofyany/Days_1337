/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 22:21:46 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/19 10:40:45 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_uper_lower(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	ft_uper_lower (str);
	i = 0;
	if (str[i] >= 'a' && str[i] <= 'z')
		str[i] -= 32;
	i = 1;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			if (str [i - 1] < 'A' || str [i - 1] > 'Z')
			{
				if (str[i - 1] < 'a' || str[i - 1] > 'z')
				{
					if (str[i - 1] < '0' || str[i - 1] > '9')
						str[i] -= 32;
				}
			}
		}
		i++;
	}
	return (str);
}
/*

int	main()
{
	char	str[] = "hi, how are you? 42woRDs Horty-two; fifty+and+one";
	ft_strcapitalize(str);
	int	i = 0;
	while (str[i])
	{
		("%c",str[i]);
		i++;
	}
}*/
