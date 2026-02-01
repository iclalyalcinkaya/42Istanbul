/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/17 13:31:43 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/18 14:54:03 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 122 || *(str + i) < 65)
			return (0);
		else if (*(str + i) < 97 && *(str + i) > 90)
			return (0);
		else
			i++;
	}
	return (1);
}
