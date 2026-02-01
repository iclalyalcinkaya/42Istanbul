/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/26 18:28:14 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/27 14:51:59 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*ulti;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	ulti = (int *)malloc((max - min) * sizeof(int));
	if (ulti == NULL)
	{
		*range = NULL;
		return (-1);
	}
	*range = ulti;
	i = 0;
	while (min < max)
	{
		*(ulti + i) = min;
		min++;
		i++;
	}
	return (i);
}

int *range[10];
ft_ultimate_range(range, )
