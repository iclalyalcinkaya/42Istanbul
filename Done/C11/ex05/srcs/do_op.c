/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 12:16:44 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/02 19:00:51 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "do_op.h"

int	operators(int v1, char *op, int v2)
{
	int	(*operas[5])(int, int);

	operas[0] = &ft_plus;
	operas[1] = &ft_minus;
	operas[2] = &ft_multi;
	operas[3] = &ft_div;
	operas[4] = &ft_mod;
	if (ft_strlen(op) != 1)
		return (0);
	else if (op[0] == '+')
		return (operas[0](v1, v2));
	else if (op[0] == '-')
		return (operas[1](v1, v2));
	else if (op[0] == '*')
		return (operas[2](v1, v2));
	else if (op[0] == '/')
		return (operas[3](v1, v2));
	else if (op[0] == '%')
		return (operas[4](v1, v2));
	else
		return (0);
}

int	main(int argc, char **argv)
{
	int	v1;
	int	v2;

	if (argc == 4)
	{
		v1 = ft_atoi(argv[1]);
		v2 = ft_atoi(argv[3]);
		if (v2 == 0 && argv[2][0] == '/')
			ft_putstr("Stop : division by zero\n");
		else if (v2 == 0 && argv[2][0] == '%')
			ft_putstr("Stop : modulo by zero\n");
		else
		{
			ft_putnbr(operators(v1, argv[2], v2));
			ft_putchar('\n');
		}
	}
	return (0);
}
