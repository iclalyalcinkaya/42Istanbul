/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 12:22:03 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/02 18:57:47 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DO_OP_H
# define DO_OP_H

# include <unistd.h>

int		ft_atoi(char *str);
void	ft_putchar(char n);
void	ft_putnbr(int nb);
void	ft_putstr(char *str);
int		ft_plus(int x, int y);
int		ft_minus(int x, int y);
int		ft_div(int x, int y);
int		ft_multi(int x, int y);
int		ft_mod(int x, int y);
int		ft_strlen(char *str);

#endif