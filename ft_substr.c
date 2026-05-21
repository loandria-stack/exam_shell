/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fanilran <fanilran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 22:01:19 by fanilran          #+#    #+#             */
/*   Updated: 2026/03/20 23:55:58 by fanilran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "projet.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_substr(char const *str, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;

	i = 0;
	if (len > ft_strlen(str) - start)
		len = ft_strlen(str) - start;
	if (ft_strlen(str) <= (size_t)start)
	{
		ptr = malloc(1);
		if (!ptr)
			return (NULL);
		ptr[0] = '\0';
	}
	ptr = malloc(len + 1);
	if (!ptr)
		return (NULL);
	while (i < len)
	{
		ptr[i] = str[start];
		i++;
		start++;
	}
	ptr[i] = '\0';
	return (ptr);
}


//int	main(int argc, char **argv)
//{
//	char *res;

//	if (argc != 4)
//		return (1);

//	res = ft_substr(argv[1], atoi(argv[2]), atoi(argv[3]));
//	if (!res)
//		return (1);

//	printf("%s\n", res);
//	free(res);
//	return (0);
//}