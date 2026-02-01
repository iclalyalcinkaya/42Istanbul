
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

extern int errno;

int main()
{
	int fd = open("foo.txt", O_RDWR | O_CREAT);

	printf("fd = %d\n", fd);

	if (fd == -1) {
			printf("Error Number % d\n", errno);

		perror("Program");
	}
	printf("%zd\n", write(fd, "hello", 6));
	char *br;
	br = (char *)malloc(sizeof(char) * 10);

	printf("%zd\n%s\n", read(fd, br, 6), br);
	
	return 0;
}

