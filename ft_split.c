#include <stdio.h>
#include <stdlib.h>

int ft_strlen(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}

char *substr(char *str, int begin, int len)
{
	int i = 0;
	char *ptr;
	if (len > ft_strlen(str) - begin)
		len = ft_strlen(str) - begin;
	if (ft_strlen(str) <= begin)
	{
		ptr = malloc(1);
		if (!ptr)
			return (NULL);
		ptr[0] = '\0';
		return (ptr);
	}
	ptr = malloc(len + 1);
	if (!ptr)
		return (NULL);
	while (i < len)
	{
		ptr[i++] = str[begin++];
	}
	ptr[len] = '\0';
	return (ptr);
}

int	count_w(char *str)
{
	int i = 0;
	int count = 0;
	while (str[i])
	{
		while (str[i] == '\t' || str[i] == ' ')
			i++;
		if (str[i])
			count++;
		while (str[i] && str[i] != '\t' && str[i] != ' ')
			i++;
	}
	return (count);
}

char **separation_w(char **ptr, char *str)
{
	int i = 0;
	int j = 0;
	int begin;
	while (str[i])
	{
		while (str[i] == '\t' || str[i] == ' ')
			i++;
		if (!str[i])
			break;
		begin = i;
		while (str[i] && str[i] != '\t' && str[i] != ' ')
			i++;
		ptr[j] = substr(str, begin, i - begin);
		if (!ptr)
		{
			free(ptr);
			return (NULL);
		}
		j++;
	}
	ptr[j] = NULL;
	return (ptr);
}

char **ft_split(char *str)
{
	char **ptr;
	ptr = malloc(sizeof(char *) * count_w(str) + 1);
	if (!ptr)
		return (NULL);
	ptr = separation_w(ptr, str);
	return (ptr);
}

int	main(void)
{
	char *a = "Hello word, welconme to 42!";
	int n = count_w(a);
	int i = 0;
	while (i < n)
	{
		printf("[%s] ", ft_split(a)[i]);
		i++;
	}
	return (0);
}