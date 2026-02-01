/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/17 14:10:25 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/18 15:13:31 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	j;

	j = 0;
	while (*(str + j) != 0)
	{
		if (*(str + j) < 91 && *(str + j) > 64)
			*(str + j) = *(str + j) + 32;
		j++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	w;

	i = 0;
	w = 1;
	ft_strlowcase(str);
	while (*(str + i) != 0)
	{
		if (*(str + i) < 123 && *(str + i) > 96)
		{
			if (w == 1)
				*(str + i) = *(str + i) - 32;
			w = 0;
		}
		else if (*(str + i) < 58 && *(str + i) > 47)
			w = 0;
		else
			w = 1;
		i++;
	}
	return (str);
}
