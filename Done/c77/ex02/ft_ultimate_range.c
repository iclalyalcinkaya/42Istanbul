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

int	*ft_range(int min, int max)
{
	int	*range;
	int	x;
	int	i;

	if (min >= max)
		return (0);
	range = (int *)malloc((max - min) * sizeof(int));
	if (range == NULL)
		return (0);
	x = min;
	i = 0;
	while (x < max)
	{
		*(range + i) = x;
		x++;
		i++;
	}
	return (range);
}

int	ft_ultimate_range(int **range, int min, int max)
{
	*range = ft_range(min, max);
	if (*range == NULL)
		return (0);
	return (max - min);
}
