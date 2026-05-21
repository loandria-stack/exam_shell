/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_foreach.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fanilran <fanilran@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 00:00:03 by fanilran          #+#    #+#             */
/*   Updated: 2026/03/30 16:43:21 by fanilran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "projet.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{

	while (begin_list)
	{
		f(begin_list->data);
		begin_list = begin_list->next;
	}
}

//#include <stdio.h>
//void	to_upper(void *data)
//{
//	char *str = (char *)data;

//	while (*str)
//	{
//		if (*str >= 'a' && *str <= 'z')
//			*str -= 32;
//		str++;
//	}
//}
//t_list	*new_node(void *data)
//{
//	t_list *node = malloc(sizeof(t_list));
//	node->data = data;
//	node->next = NULL;
//	return node;
//}


//int	main(void)
//{
//	char s1[] = "hello";
//	char s2[] = "world,";
//	char s3[] = "welcome to 42!";

//	t_list *n1 = new_node(s1);
//	t_list *n2 = new_node(s2);
//	t_list *n3 = new_node(s3);

//	n1->next = n2;
//	n2->next = n3;

//	ft_list_foreach(n1, to_upper);

//	printf("%s ", s1);
//	printf("%s ", s2);
//	printf("%s\n", s3);

//	return 0;
//}