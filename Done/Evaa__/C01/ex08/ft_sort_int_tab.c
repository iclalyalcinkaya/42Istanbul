/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/15 15:34:12 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/18 18:45:21 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	step;
	int	i;
	int	tmp;

	step = 0;
	while (step < size - 1)
	{
		i = 0;
		while (i < size - step - 1)
		{
			if (*(tab + i) > *(tab + i + 1))
			{
				tmp = *(tab + i);
				*(tab + i) = *(tab + i + 1);
				*(tab + (i + 1)) = tmp;
			}
			i++;
		}
		step++;
	}
}
#include <stdio.h>

int main()
{
	char *str = "test123";
	//str = "3sjfsdfd";
	printf("%c\n",str[0]);
	printf("%lu\n",sizeof(str));
}