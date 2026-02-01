#include "do_op.h"

int main(int argc, char **argv)
{
	if (argc == 4)
	{
		if (argv[2][0] == 43)
			printf("%d", atoi(argv[1]) + atoi(argv[3]));
		if (argv[2][0] == 45)
			printf("%d", atoi(argv[1]) - atoi(argv[3]));
		if (argv[2][0] == 42)
			printf("%d", atoi(argv[1]) * atoi(argv[3]));
		if (argv[2][0] == 47)
			printf("%d", atoi(argv[1]) / atoi(argv[3]));
		if (argv[2][0] == 37)
			printf("%d", atoi(argv[1]) % atoi(argv[3]));
	}
	printf("\n");
}
