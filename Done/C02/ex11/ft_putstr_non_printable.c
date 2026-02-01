/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/18 12:34:45 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/18 15:14:52 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != 0)
	{
		if (*(str + i) < 32 || *(str + i) > 126)
		{
			ft_putchar(92);
			ft_putchar('0' + (*(str + i) / 16));
			if ((*(str + i) % 16) < 10)
				ft_putchar('0' + (*(str + i) % 16));
			else
				ft_putchar('a' + ((*(str + i) % 16) - 10));
		}
		else
			ft_putchar(*(str + i));
		i++;
	}
}
