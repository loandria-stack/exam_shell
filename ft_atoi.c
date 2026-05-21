int	ft_atoi(const char *str)
{
	int i = 0;
	int res = 0;
	int sign = 1;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == 45 || str[i] == 43)
	{
		if (str[i] == 45)
			sign *= -1;
		i++;
	}
	while (str[i] >= 48 && str[i] <= 57)
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
	char *a = "  			       +123abd456";
	char *b = "         +123abd456";
	printf("%d\n", ft_atoi(a));
	printf("%d\n", atoi(b));
	return (0);
}