/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/26 18:36:37 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/27 14:53:37 by iyalcink         ###   ########.fr       */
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

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*con;
	int		i;
	int		j;
	int		k;

	i = 0;
	k = 0;
	if (size == 0)
		return ((char *)malloc(sizeof(char)));
	con = (char *)malloc(sizeof(char) * (ft_dub_strlen(size, strs, sep) + 1));
	if (con == NULL)
		return (0);
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
			con[k++] = strs[i][j++];
		j = 0;
		while (sep[j] && i < size - 1)
			con[k++] = sep[j++];
		i++;
	}
	con[k] = 0;
	return (con);
}
