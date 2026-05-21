#include <stdio.h>
int	max(int *tab, unsigned int len)
{
	unsigned int i = 0;
	int max = tab[0];
	while (i < len)
	{
		if (tab[i] > max)
			max = tab[i];
		i++;
	}
	return (max);
}

int main(void)
{
	int a[] = {-11, -22, -3};
	printf("%d\n", max(a, 3));
}
