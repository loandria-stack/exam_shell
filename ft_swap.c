void	ft_swap(int *a, int *b)
{
	int tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;
}
#include <stdio.h>
int	main(void)
{
	int a = 42;
	int b = 24;
	printf("Avant\n");
	printf("a = %d et b = %d\n", a, b);
	printf("\nApres\n");
	ft_swap(&a, &b);
	printf("a = %d et b = %d\n", a, b);
}