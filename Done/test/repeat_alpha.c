#include <unistd.h>

int main(int argc, char **argv)
{
	int i;
	int c;

	i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			c = 1;
			if (argv[1][i] < 123 && argv[1][i] > 96)
				c = argv[1][i] - 96;
			else if (argv[1][i] < 91 && argv[1][i] > 64)
				c = argv[1][i] - 64;
			while (c > 0)
			{
				write(1, &argv[1][i], 1);
				c--;
			}
			i++;

		}
	}
	write(1, "\n", 1);
	return (0);
}
