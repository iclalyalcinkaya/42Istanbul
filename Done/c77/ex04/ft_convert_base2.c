/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/29 13:02:21 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/29 13:12:10 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	error_check(char *base)
{
	int	i;
	int	j;
	int	len;

	len = 0;
	while (*(base + len))
		len++;
	if (len <= 1)
		return (0);
	i = 0;
	while (*(base + i) != 0)
	{
		if (base[i] <= 32 || base[i] == 127 || base[i] == 43 || base[i] == 45)
			return (0);
		j = i + 1;
		while (j < len)
		{
			if (*(base + i) == *(base + j))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	base_point(char nbr, char *base)
{
	int	a;

	a = 0;
	while (*(base + a))
	{
		if (*(base + a) == nbr)
			return (a);
		a++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	s;
	int	x;
	int	len;

	x = 0;
	s = 1;
	i = 0;
	len = ft_strlen(base);
	while (str[i] && ((str[i] >= 9 && str[i] <= 13) || str[i] == ' '))
		i++;
	while (*(str + i) == '-' || *(str + i) == '+')
	{
		if (*(str + i) == '-')
			s *= -1;
		i++;
	}
	i -= 1;
	while (str[++i] && base_point(str[i], base) >= 0)
		x = (len * x) + base_point(str[i], base);
	return (x * s);
}
