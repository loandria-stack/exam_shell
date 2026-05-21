int	pgcd(int a, int b)
{
	if (b == 0)
		return (a);
	return pgcd(b, a % b);
}

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
	if (argc != 3)
		return (0);
	printf("%d\n", pgcd(atoi(argv[1]), atoi(argv[2])));
	return 0;
}
