/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/29 13:28:33 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/29 14:30:09 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_init(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] && c != charset[i])
		i++;
	if (charset[i] == 0)
		return (0);
	else
		return (1);
}

int	count_len(char *str, char *charset, int mod)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	if (mod == 0)
	{
		while (str[i])
		{
			while (str[i] && ft_init(str[i], charset))
				i++;
			if (str[i])
				c++;
			while (str[i] && !ft_init(str[i], charset))
				i++;
		}
		return (c);
	}
	while (str[i] && !ft_init(str[i], charset))
	{
		c++;
		i++;
	}
	return (c);
}

char	*ft_write(char **split, char *str, char *charset, int i)
{
	int	wlen;
	int	j;

	j = 0;
	wlen = count_len(str, charset, 1);
	while (j < wlen && !ft_init(*str, charset))
	{
		split[i][j] = *str;
		j++;
		str++;
	}
	split[i][j] = 0;
	return (str);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		wlen;
	int		wc;
	char	**split;

	wc = count_len(str, charset, 0);
	split = (char **)malloc(sizeof(char *) * (wc + 1));
	if (!split)
		return (NULL);
	i = 0;
	while (i < wc)
	{
		while (ft_init(*str, charset) && *str)
			str++;
		wlen = count_len(str, charset, 1);
		split[i] = (char *)malloc(sizeof(char) * (wlen + 1));
		if (!split[i])
			return (NULL);
		str = ft_write(split, str, charset, i);
		i++;
	}
	split[i] = 0;
	return (split);
}

int	main(int argc, char **argv)
{
	char **a;
	int i = 0;

	a = 0;
	if (argc == 3)
		a = ft_split(argv[1], argv[2]);
	while (a[i])
	{
		printf("%s\n", a[i]);
		i++;
	}
}
