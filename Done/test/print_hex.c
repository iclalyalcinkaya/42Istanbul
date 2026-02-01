int ft_atoi(char *str)
{
	int i;
	int x;

	i = 0;
	x = 0;
	while (str[i])
	{
		x = (10 * x) + str[i] - '0';
		i++;
	}
	return (x);
}

int main(int argc, char **argv)
{
	int i;

	if (argc == 2)
	{

	}
	write(1, "\n", 1);
}
