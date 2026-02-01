/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/26 17:18:50 by iyalcink          #+#    #+#             */
/*   Updated: 2023/08/01 11:47:46 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*(str + i))
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	char	*dup;
	int		i;

	dup = (char *)malloc((ft_strlen(src) + 1) * sizeof(char));
	if (dup == NULL)
		return (0);
	i = 0;
	while (*(src + i))
	{
		*(dup + i) = *(src + i);
		i++;
	}
	*(dup + i) = 0;
	return (dup);
}

#include <stdio.h>
#include <string.h>
int main()
{
 	char b[] = "hello";
 	//char *c;
 	printf("%s\n%s\n", ft_strdup(b),strdup(b));
	printf("%p\n%p\n", ft_strdup(b),b);
 	//c = strdup(b);
}
