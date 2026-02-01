/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/27 14:39:59 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/29 13:09:41 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	error_check(char *base);
int	ft_atoi_base(char *str, char *base);
int	ft_strlen(char *str);

char	*ft_itoa_base(char *nbr, int nb, char *base, int *i)
{
	int	base_len;

	base_len = ft_strlen(base);
	if (nb < 0)
	{
		nbr[*i] = '-';
		nb *= -1;
		*i += 1;
	}
	if (nb >= base_len)
		ft_itoa_base(nbr, nb / base_len, base, i);
	nbr[*i] = base[nb % base_len];
	*i += 1;
	nbr[*i] = 0;
	return (nbr);
}

void	ft_digit(long nb, int *bas, int base_len)
{
	if (nb < 0)
		nb = -nb;
	while (nb >= base_len)
	{
		*bas += 1;
		nb /= base_len;
	}
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	nb;
	int		base_len;
	int		bas;
	char	*con;
	int		i;

	if (!error_check(base_from) || !error_check(base_to))
		return (0);
	nb = ft_atoi_base(nbr, base_from);
	bas = 0;
	base_len = ft_strlen(base_to);
	ft_digit(nb, &bas, base_len);
	if (nb < 0)
		con = (char *)malloc(sizeof(char) * (bas + 2));
	else
		con = (char *)malloc(sizeof(char) * (bas + 1));
	if (!con)
		return (NULL);
	i = 0;
	ft_itoa_base(con, nb, base_to, &i);
	return (con);
}

int	main(int argc, char **argv)
{
	char	*con;
	int i = 0;
	if (argc == 4)
	{
		con = ft_convert_base(argv[1], argv[2], argv[3]);
		while (i < 7)
		{
			printf("%d ", *(con + i));
			i++;
		}
		printf("\n");
	}
	return (0);
}
