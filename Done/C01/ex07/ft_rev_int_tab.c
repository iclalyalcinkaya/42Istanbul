/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/15 13:39:06 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/17 12:17:27 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	tmp;
	int	i;

	i = 0;
	while (i < (size / 2))
	{
		tmp = *(tab - 1 + size - i);
		*(tab - 1 + size - i) = *(tab + i);
		*(tab + i) = tmp;
		i++;
	}
}

int main()
{
	int a[6] = {1,2,3,4,5,6};
	ft_rev_int_tab(a,6);
	int i = 0;
	while (i < 6)
	{
		printf("%d\t",a[i]);
		i++;
	}

}
