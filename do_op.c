#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
int	do_op(int a, char c, int b)
{
	int res = 0;
	if (c == '*')
		res = a * b;
	else if (c == '-')
		res = a - b;
	else if (c == '+')
		res = a + b;
	else if (c == '/')
		res = a / b;
	else if (c == '%')
		res = a % b;
	return (res);
}

int main(int argc, char *argv[])
{
	if (argc != 4)
		return (0);
	printf("%d\n", do_op(atoi(argv[1]), argv[2][0], atoi(argv[3])));
	return 0;
}
