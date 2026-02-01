/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/12 16:40:42 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/15 10:37:01 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	int		a;
	int		b;
	char	first[2];
	char	sec[2];

	a = -1;
	while (++a <= 98)
	{
		b = a;
		while (++b <= 99)
		{
			first[0] = '0' + a / 10; 
			first[1] = '0' + a % 10;
			sec[0] = '0' + b / 10;
			sec[1] = '0' + b % 10;
			write(1, first, 2);
			write(1, " ", 1);
			write(1, sec, 2);
			if (a != 98 || b != 99)
				write(1, ", ", 2);
		}
	}
}
