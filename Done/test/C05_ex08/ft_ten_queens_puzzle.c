/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/25 17:08:40 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/25 20:13:04 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_ten_queens_puzzle(void)
{
	int bord[10][10];
	int i;
	int j;
	int x;
	int a;
	int b;

	j = 0;
	x = 0;
	while (i != 10 || j != 10)
	{
		i = 0;
		while (i != 10)
		{
			a = 0;
			b = 0;
			bord[i][j] = i
			(i - bord[i][j]) != (a - bord[a][b]) && (a < i || b < j)
			i++;
		}
		j++;
	}
}
