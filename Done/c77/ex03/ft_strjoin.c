/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/26 18:36:37 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/03 18:10:31 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*(str + i))
		i++;
	return (i);
}

int	ft_dub_strlen(int size, char **str, char *sep)
{
	int	final_len;
	int	step;

	final_len = 0;
	step = 0;
	while (step < size)
	{
		final_len += ft_strlen(str[step]);
		step++;
	}
	final_len += (size - 1) * ft_strlen(sep);
	return (final_len);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (*(src + i) != 0)
	{
		*(dest + i) = *(src + i);
		i++;
	}
	*(dest + i) = 0;
	return (dest);
}
char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*con;
	int		i;
	int		j;
	int		k;
	int		final_len;

	i = 0;
	k = 0;
	if (size == 0)
		return ((char *)malloc(sizeof(char)));
	final_len = ft_dub_strlen(size, strs, sep);
	con = (char *)malloc(sizeof(char) * (final_len + 1));
	if (con == NULL)
		return (0);
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			con[k] = strs[i][j];
			k++;
			j++;
		}
		j = 0;
		if (i < size - 1)
		{
			while (sep[j])
			{
				con[k] = sep[j];
				j++;
				k++;
			}
		}
		i++;
	}
	con[k] = 0;
	return (con);
}

#include <stdio.h>

int	main(int argc, char **argv)
{
	printf("%s\n", ft_strjoin(argc, argv, "    "));
}
