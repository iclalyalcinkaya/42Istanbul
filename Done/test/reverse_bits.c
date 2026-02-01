#include <unistd.h>
#include <stdio.h>

unsigned char	reverse_bits2(unsigned char octet)
{
	unsigned char	r = 0;
	unsigned		char_len = 8;

	while (char_len--)
	{
		r = (r << 1) | (octet & 1);
		octet >>= 1;
	}
	return (r);
}

void	reverse_bits(unsigned char octet)
{
	unsigned x;
	int	i;
	
	char	nb[8];

	x = 128;
	i = 0;
	while(x > 0)
	{
		printf("%d", octet / x);

		octet -= (octet / x) * x;
		x /= 2;
	}
}

int	main(void)
{
	unsigned char c;

	c = 2;
	//write(1, &c, 1);
	//write(1, "\n", 1);
	reverse_bits(c);
	//write(1, &c, 1);
	//write(1, "\n", 1);
	return (0);
}
