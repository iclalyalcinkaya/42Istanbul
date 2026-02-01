/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/15 13:29:50 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/19 14:32:51 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != 0)
	{
		write(1, str + i, 1);
		i++;
	}
}
void nbr(int *x)
{
	*x=5;
}
int main()
{
//	char x[] = "hello";
//	ft_putnbr(x);
	int a;
	int* ptr;
	ptr = &a;
	a = 88;
	nbr(&a);
	printf("%d\t%d\n%p\t%p\n",a,*ptr,&a,ptr);
	*ptr =76;
	printf("%d\t%d\n%p\t%p\n",a,*ptr,&a,ptr);
}	
