#include <unistd.h>
int	repeat(char c)
{
	if (c >= 'a' && c <= 'z')
		return (c = c - 'a' + 1);
	else if (c >= 'A' && c <= 'Z')
		return (c = c - 'A' + 1);
	return (1);
}

void	repeat_alpha(char *str)
{
	int i = 0;
	int j;
	int count;
	while (str[i])
	{
		count = repeat(str[i]);
		j = 0;
		while (j < count)
		{
			write(1, &str[i], 1);
			j++;
		}
		i++;
	}
}

int main(int argc, char *argv[])
{
	if (argc < 2)
	{
		write(1, "\n", 1);
	}
	else if (argc == 2)
		repeat_alpha(argv[1]);
	write(1, "\n", 1);
	return 0;
}
