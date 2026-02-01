/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/24 11:29:12 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/24 19:49:37 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	error_check(char *base, int len)
{
	int	i;
	int	j;

	i = 0;
	if (len <= 1)
		return (0);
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

int	check_start(char *str, int *s)
{
	int	i;

	i = 0;
	*s = 1;
	while ((*(str + i) >= 9 && *(str + i) <= 13) || *(str + i) == ' ')
		i++;
	while (*(str + i) == '-' || *(str + i) == '+')
	{
		if (*(str + i) == '-')
			*s *= -1;
		i++;
	}
	return (i);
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
	len = 0;
	while (*(base + len))
		len++;
	if (error_check(base, len) == 1)
	{
		i = check_start(str, &s);
		while (*(str + i))
		{
			if (base_point(*(str + i), base) >= 0)
				x = (len * x) + base_point(*(str + i), base);
			else
				break ;
			i++;
		}
	}
	return (x * s);
}
#include <stdio.h>

int main()
{
	printf("%d\n",ft_atoi_base("     -----1ABF2","0123456789ABCDEF"));
}
