/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 14:34:28 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/07/21 11:54:04 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	k;

	k = 0;
	while (k < size && dest[k])
		k++;
	if (k == size)
		return (ft_strlen(src) + size);
	i = 0;
	while (src[i] && i < (size - k) - 1)
	{
		dest[k + i] = src[i];
		i++;
	}
	dest[k + i] = '\0';
	return (k + ft_strlen (src));
}
/*
int	main()
{
	char	dest[20] = "hello ";
	char	src[] = "worled bro after";
	int	i = 4;
	("dest befor : %s\n",dest);
	int	j = ft_strlcat(dest,src,i);
	("dest after : %s\n",dest);
	("lenght is: %i",j);
}*/
