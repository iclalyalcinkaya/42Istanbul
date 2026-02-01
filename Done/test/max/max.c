int		max(int* tab, unsigned int len)
{
	int	i;
	int mx;
	
	if (tab[i] == 0)
		return (0);
	mx = tab[0];
	i = 1;
	while (i < len)
	{
		if (tab[i] > mx)
			mx = tab[i];
		i++;		
	}
	return(mx);
}
#include <stdio.h>

int main(void)
{
	int a[7] = {1,6,3,2,9,4,44};
	printf("%d\n", max(a, 7));
}
