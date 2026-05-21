#include <unistd.h>

void	putnbr(int nb)
{
	char	*decimal = "0123456789";
	if (nb > 9)
		putnbr(nb / 10);
	write(1, &decimal[nb % 10], 1);
}

void	fizzbuzz(int nb)
{
	int i = 1;
	while (i <= nb)
	{
		if ((i % 3 == 0) && (i % 5 == 0))
			write(1, "fizzbuzz", 8);
		else if (i % 3 == 0)
			write(1, "fizz", 4);
		else if (i % 5 == 0)
			write(1, "buzz", 4);
		else
			putnbr(i);
		write(1, "\n", 1);
		i++;
	}
}

int main()
{
	int n = 100;
	fizzbuzz(n);
	return 0;
}
