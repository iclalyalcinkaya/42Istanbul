/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/20 11:25:25 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/31 20:12:02 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (*(to_find) == 0)
		return (str);
	while (*(str + i))
	{
		j = 0;
		while (*(str + i + j) == *(to_find + j))
		{
			j++;
			if (*(to_find + j) == 0)
				return ((str + i));
		}
		i++;
	}
	return (0);
}
#include <stdio.h>
int main(int argc, char **argv)
{
	printf("%s\n", ft_strstr(argv[1], argv[2]));
}