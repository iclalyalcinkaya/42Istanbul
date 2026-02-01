#include <unistd.h>
#include <stdio.h>

int	ft_count(char n, char *str)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	while (str[i])
	{
		if (str[i] == n)
		{
			str[i] = ' ';
			c++;
		}
		i++;
	}
	return (c);
}

void	ft_lowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] <= 'Z' && str[i] >= 'A')
			str[i] += 32;
		i++;
	}
}

int	ft_check_last(char *str, int i)
{
	while (str[i])
	{
		if (str[i] <= 'z' && str[i] >= 'a')
			return (1);
		i++;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int		i;
	int		k;
	char	c;

	i = 0;
	while (argc == 2 && argv[1][i])
	{
		ft_lowcase(argv[1]);
		k = 0;
		if (argv[1][i] <= 'z' && argv[1][i] >= 'a')
		{
			while (k < i && argv[1][k] != argv[1][i])
				k++;
			if (k == i)
			{
				c = argv[1][i];
				printf("%d%c", ft_count(c, argv[1]), c);
				if (ft_check_last(argv[1], i))
					printf(", ");
			}
		}
		i++;
	}
	printf("\n");
	return (0);
}
