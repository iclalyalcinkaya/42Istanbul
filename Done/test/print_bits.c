#include <unistd.h>

void	print_bits(unsigned int octet)
{
	int	i;

	i = 128;
	while (octet >= 0 && i)
	{
		(octet / i) ? write(1, "1", 1) : write(1, "0", 1);
		(octet / i) ? octet -= i : 0;
		i /= 2;
	}
}

void	print_bits2(unsigned int octet)
{
	int	i;

	i = 256;
	while (i >>= 1)
		(octet & i) ? write(1, "1", 1) : write(1, "0", 1);
}

void	print_bits3(unsigned char octet)
{
	int i;

}

int	main(void)
{
	int	n;

	n = 64;
	print_bits(n);
	write(1, "\n", 1);
	print_bits2(n);
}
