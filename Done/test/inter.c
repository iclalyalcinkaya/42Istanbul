#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	j = 0;
	if (argc == 3)
	{
		while (argv[1][i])
		{
			k = 0;
			while (k < i && argv[1][i] != argv[1][k])
				k++;
			while (k == i && argv[2][j])
			{
				if (argv[2][j] == argv[1][i])
					break ;
				j++;
			}
			if (argv[1][i] == argv[2][j] && k == i)
			{
				write(1, &argv[1][i], 1);
			}
			j = 0;
			i++;
		}
	}
	write(1, "\n", 1);
}