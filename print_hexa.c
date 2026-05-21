#include <unistd.h>

void	print_hexa(int nb)
{
	char *hexa = "0123456789abcdef";
	if (nb > 15)
		print_hexa(nb / 16);
	write(1, &hexa[nb % 16], 1);
}

int main(void)
{
	int nb = 32;
	print_hexa(nb);
}