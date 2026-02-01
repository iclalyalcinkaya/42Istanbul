/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/25 15:08:16 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/01 16:32:37 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (*(s1 + i) != 0 || *(s2 + i) != 0)
	{
		if (*(s1 + i) != *(s2 + i))
			return (*(s1 + i) - *(s2 + i));
		i++;
	}
	return (0);
}

void	ft_sort(char **tab, int size)
{
	int		step;
	int		i;
	char	*tmp;

	step = 0;
	while (step < size - 1)
	{
		i = 1;
		while (i < size - step - 1)
		{
			if (ft_strcmp(*(tab + i), *(tab + i + 1)) > 0)
			{
				tmp = *(tab + i);
				*(tab + i) = *(tab + i + 1);
				*(tab + (i + 1)) = tmp;
			}
			i++;
		}
		step++;
	}
}

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	ft_sort(argv, argc);
	while (i < argc)
	{
		j = 0;
		while (argv[i][j] != 0)
		{
			write(1, &argv[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}
