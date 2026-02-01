/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/25 16:03:05 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/25 16:22:49 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	x;

	x = 1;
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index > 1)
		x = ft_fibonacci(index - 1) + ft_fibonacci(index -2);
	return (x);
}
