/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iyalcink <iyalcink@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/20 11:47:45 by iyalcink          #+#    #+#             */
/*   Updated: 2023/07/20 12:16:41 by iyalcink         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
unsigned int	ft_strlen(char *str)
{
	int	l;

	l = 0;
	while (*(str + l))
		l++;
	return (l);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
    unsigned int ldest;
    unsigned int lsrc;
    
    
	j = 0;
    ldest = ft_strlen(dest);
    lsrc = ft_strlen(src);
    i = ldest;
	while (*(src + j) && j < (size - 1))
	{
		*(dest + i) = *(src + j);
		j++;
		i++;
	}
	if (!(size == 0 && i > lsrc))
		dest[i] = 0;
	return (ldest + lsrc);
}
int main()
{
	char a[20] = "merhaba";
	char b[] = "selam";
	printf("%d\n",ft_strlcat(a,b,20));
}
