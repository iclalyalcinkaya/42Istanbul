#include <unistd.h>

int main(int argc, char **argv)
{
	int i;
	int j;

	j = 0;
	if (argc == 2)
	{
		while (argv[1][i + j] != 0)
		{
			i = 0;
			while (!(argv[1][i + j] == ' ' || argv[1][i + j] == '\t') && argv[1][i + j])
				i++;
			while ((argv[1][i + j] == ' ' || argv[1][i + j] == '\t') && argv[1][i + j])
				i++;
			if (argv[1][i + j] == 0)
			   break;
	 		else
				j += i;
		}
		while (!(argv[1][j] == ' ' || argv[1][j] == '\t') && argv[1][j] != 0)
		{
			write(1, &argv[1][j], 1);
			j++;
		}	
	}
	write(1, "\n", 1);
	return (0);
}
