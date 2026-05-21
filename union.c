#include <unistd.h>
int	check(char *str, char c)
{
	int i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int main(int argc, char const *argv[])
{
	if (argc != 3)
		return (0);
	int i = 0;
	int j = 0;
	int k;
	char res[1000];
	while (i < 1000)
	{
		res[i] = 0;
		i++;
	}
	i = 0;
	while (argv[1][i])
	{
		if (!check(res, argv[1][i]))
			res[j++] = argv[1][i];
		i++;
	}
	i = 0;
	while (argv[2][i])
	{
		if (!check(res, argv[2][i]))
			res[j++] = argv[2][i];
		i++;
	}
	k = 0;
	while (res[j])
	{
		write(1, &res[j], 1);
		j++;
	}
	write(1, "\n", 1);
	return (0);
}

