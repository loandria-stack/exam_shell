#include <stdlib.h>
#include <stdio.h>
int	ft_strlen(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}

char 	*ft_strdup(char *src)
{
	int i = 0;
	char *ptr = malloc(sizeof(char) * ft_strlen(src));
	if (!ptr)
		return (NULL);
	while (src[i])
	{
		ptr[i] = src[i];
		i++;
	}
	return (ptr);
}

int main(void)
{
	char *a = "hello word";
	printf("%s\n", ft_strdup(a));
	free(a);
}