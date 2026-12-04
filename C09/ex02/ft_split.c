/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hes-sofy <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 10:46:15 by hes-sofy          #+#    #+#             */
/*   Updated: 2026/08/03 10:46:19 by hes-sofy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_is_separ(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (0);
		i++;
	}
	return (1);
}

int	ft_words(char *str, char *charset)
{
	int	i;
	int	len_word;

	len_word = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] && ft_is_separ(str[i], charset) == 0)
			i++;
		if (str[i])
		{
			len_word++;
			while (str[i] && ft_is_separ(str[i], charset) == 1)
				i++;
		}
	}
	return (len_word);
}

int	ft_word_len(char *str, char *charset)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_is_separ(str[i], charset) == 0)
			return (i);
		i++;
	}
	return (i);
}

char	*ft_fill_word(char *str, char *charset)
{
	int		i;
	int		len;
	char	*dest;

	len = ft_word_len(str, charset);
	dest = malloc((len + 1) * sizeof(char));
	if (!dest)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dest[i] = str[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		j;
	int		len;
	char	**arr;

	len = ft_words(str, charset);
	arr = malloc(sizeof(char *) * (len + 1));
	if (!arr)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] && ft_is_separ(str[i], charset) == 0)
			i++;
		if (str[i])
		{
			arr[j] = ft_fill_word(&str[i], charset);
			i += ft_word_len(&str[i], charset);
			j++;
		}
	}
	arr[j] = NULL;
	return (arr);
}
/*
#include <stdio.h>

int	main(void)
{
	char	**arr;
	int		i;

	
	("Example 1:\n");
	arr = ft_split("hello world 42", " ");
	i = 0;
	while (arr[i])
	{
		("[%s]\n", arr[i]);
		i++;
	}

	
	("\nExample 2:\n");
	arr = ft_split("one,two;three.four", ",;.");
	i = 0;
	while (arr[i])
	{
		("[%s]\n", arr[i]);
		i++;
	}

	
	("\nExample 3:\n");
	arr = ft_split(",,,hello,,,42;;;school;;;", ",;");
	i = 0;
	while (arr[i])
	{
		("[%s]\n", arr[i]);
		i++;
	}

	return (0);
}*/
