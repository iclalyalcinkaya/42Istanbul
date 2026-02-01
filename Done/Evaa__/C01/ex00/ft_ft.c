/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/15 12:35:04 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/18 17:26:49 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ft(int *nbr)
{
	*nbr = 42;
}
int main()
{
    int a;
    int * ptr;
    ptr = &a;
   // ft_ft(b);
	ft_ft(&a);
    printf("a = %d \t *ptr = %d \t ptr = %p \t &a = %p\n",a,*b,b,&a);
}

