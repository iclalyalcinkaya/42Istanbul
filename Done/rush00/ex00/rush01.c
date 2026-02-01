/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tkul <tkul@student.42istanbul.com.tr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/17 11:16:53 by tkul              #+#    #+#             */
/*   Updated: 2023/07/17 11:28:51 by tkul             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_print(int lenght, char start, char middle, char end)
{
	int	column_counter;

	column_counter = 1;
	while (column_counter <= lenght)
	{
		if (column_counter == 1)
			ft_putchar(start);
		else if (column_counter == lenght)
			ft_putchar(end);
		else
			ft_putchar(middle);
		column_counter++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	line_counter;

	line_counter = 1;
	if (x >= 1 && y >= 1)
	{
		while (line_counter <= y)
		{
			if (line_counter == 1)
				ft_print(x, '/', '*', '\\');
			else if (line_counter == y)
				ft_print(x, '\\', '*', '/');
			else
				ft_print(x, '*', ' ', '*');
			line_counter++;
		}
	}
	else
		write(1, "please enter a valid integers\n", 30);
}
