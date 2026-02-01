#include <unistd.h>
#include <stdio.h>

int main()
{
	char c[6];
	write(1, "hello", 5);
	read(0, &c, 5);
	printf("%c\n" c[i]);
}
