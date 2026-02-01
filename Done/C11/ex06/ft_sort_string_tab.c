/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_string_tab.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 14:39:32 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/02 15:07:12 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char **str)
{
	int	i;

	i = 0;
	while (*(str + i))
		i++;
	return (i);
}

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

void	ft_sort_string_tab(char **tab)
{
	int		step;
	int		i;
	char	*tmp;
	int		size;

	step = 0;
	size = ft_strlen(tab);
	while (step < size - 1)
	{
		i = 0;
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
