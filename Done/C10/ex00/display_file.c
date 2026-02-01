/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_file.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 15:48:42 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/03 13:18:26 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_display_file.h"

int	ft_display(char *file)
{
	char	display_file[BUFF_SIZE];
	int		fl;
	int		x;
	int		b;

	x = 0;
	fl = open(file, O_RDONLY);
	if (fl == -1)
		return (0);
	b = read(fl, display_file, BUFF_SIZE);
	
	write(1, display_file, b);

	return (1);
}

int	main(int argc, char **argv)
{
	if (argc < 2)
		write(2, LESS, 19);
	else if (argc > 2)
		write(2, MORE, 20);
	else 
	{
		if (!ft_display(argv[1]))
			write(2, NREAD, 18);
	}
}
