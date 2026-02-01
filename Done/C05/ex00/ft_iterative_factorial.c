/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/25 12:12:08 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/25 12:24:27 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	long	fac;

	fac = 1;
	if (nb >= 0)
	{
		while (nb != 0)
		{
			fac *= nb;
			nb--;
		}
		return (fac);
	}
	return (0);
}
