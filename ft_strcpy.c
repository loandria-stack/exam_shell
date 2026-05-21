char	*ft_strcpy(char *s1, char *s2)
{
	int i = 0;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i + 1] = '\0';
	return (s1);
}
#include <stdio.h>
int	main(void)
{
	char *d = "fanilo";
	char s[7];
	int i = 0;
	while (d[i])
	{
		printf("%s\n", ft_strcpy(s, &d[i]));
		i++;
	}
	return (0);
}