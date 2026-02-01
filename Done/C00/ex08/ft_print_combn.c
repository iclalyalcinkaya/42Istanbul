/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/12 18:10:17 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/15 10:21:01 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	out(int final[], int n)
{
	int		x;
	char	s;

	x = 0;
	while (x < n)
	{
		s = final[x] + '0';
		write(1, &s, 1);
		++x;
	}
	if (final[0] != 10 - n)
		write(1, ", ", 2);
}

void	recurve(int n, int str, int array[])
{
	if (str == 0)
		array[str] = 0;
	else
		array[str] = array[str - 1] + 1;
	while (array[str] <= 10 - n + str)
	{
		if (str == n - 1)
			out(array, n);
		else
			recurve(n, str + 1, array);
		array[str] = array[str] + 1;
	}
}

void	ft_print_combn(int n)
{
	int	array[11];

	recurve(n, 0, array);
}
