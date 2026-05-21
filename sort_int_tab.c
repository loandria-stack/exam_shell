#include <stdio.h>
void sort_int_tab(int *tab, int size)
{
	int i = 0;
	int tmp;
	while (i < size - 1)
	{
		while (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
		}
		i++;
	}
}
int main(void)
{
	int tab[] = {56,55, 45, 2, -56, 67, 48, 69, 36, 4578, 0 -58};
	int size = 12;
	int i = 0;
	sort_int_tab(tab, size);
	while (i < size)
	{
		printf("%d ", tab[i]);
		i++;
	}
	return (0);
}
