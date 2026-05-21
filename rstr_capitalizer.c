#include <unistd.h>

void	to_lower(char *s)
{
	if (*s >= 'A' && *s <= 'Z')
		*s += 32;
}

void	to_upper(char *s)
{
	if (*s >= 'a' && *s <= 'z')
		*s -= 32;
}

void	rstr_capitalizer(char *str)
{
	int i = 0;
	while (str[i])
	{
		if (str[i + 1] == '\0' || str[i + 1] == ' ' || str[i + 1] == '\t')
			to_upper(&str[i]);
		else
			to_lower(&str[i]);
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

int main(int argc, char *argv[])
{
	int i = 1;
	while (argc > i)
	{
		rstr_capitalizer(argv[i]);
		i++;
	}
	return 0;
}
