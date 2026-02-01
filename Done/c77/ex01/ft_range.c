/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/26 18:10:37 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/01 11:50:19 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*range;
	int	i;

	if (min >= max)
		return (0);
	range = (int *)malloc((max - min) * sizeof(int));
	if (range == NULL)
		return (0);
	i = 0;
	while (min < max)
	{
		*(range + i) = min;
		min++;
		i++;
	}
	return (range);
}

#include <stdio.h>
int main()
{
	int i = 0;
	int *rr = ft_range(-5, 15);
	while (i < 21)
	{
		printf("%d ",rr[i]);
		i++;
	}
}
