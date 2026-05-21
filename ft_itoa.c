#include <stdlib.h>
#include <stdio.h>

int	count_nb(int nb)
{
	int len = 0;
	if (nb == 0)
		return (1);
	if (nb < 0)
	{
		len++;
		nb *= -1;
	}
	while (nb > 0)
	{
		len++;
		nb /= 10;
	}
	return (len);
}

char	*ft_itoa(int nbr)
{
	char *ptr;
	int len = count_nb(nbr);
	ptr = malloc(len + 1);
	if (!ptr)
		return (NULL);
	if (nbr == 0)
		ptr[0] = '0';
	ptr[len] = '\0';
	if (nbr < 0)
	{
		ptr[0] = '-';
		nbr *= -1;
	}
	len--;
	while (nbr > 0)
	{
		ptr[len] = (nbr % 10) + '0';
		nbr /= 10;
		len--;
	}
	return (ptr);
}

int main(void)
{
	printf("%s\n", ft_itoa(45));
}