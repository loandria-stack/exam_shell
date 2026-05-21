#include <unistd.h>

void	rev_wstr(char *str)
{
	int i = 0;
	int start;
	int end;
	int flag;
	while (str[i])
		i++;
	while (i >= 0)
	{
		while (!str[i] || str[i] == '\t' || str[i] == ' ')
			i--;
		end = i;
		while (str[i] && str[i] != '\t' && str[i] != ' ')
			i--;
		start = i + 1;
		flag = start;
		while (start <= end)
		{
			write(1, &str[start], 1);
			start++;
		}
		if (flag)
			write(1, " ", 1);
	}
	write(1, "\n", 1);
}

int main(int argc, char *argv[])
{
	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	rev_wstr(argv[1]);
	return 0;
}
