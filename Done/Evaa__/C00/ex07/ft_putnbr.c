/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/12 17:52:47 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/18 17:14:58 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	turnchar(char n)
{
	write(1, &n, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write (1, "-2147483648", 13);
		return ;
	}
	if (nb < 0)
	{
		turnchar('-');
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr (nb / 10);
	}
	turnchar ('0' + nb % 10);
}
int main()
{
	ft_putnbr(-2147483648);
}
