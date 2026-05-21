#include <stdio.h>
#include <stdlib.h>

typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

int	ft_list_size(t_list *begin_list)
{
	int count = 0;
	while (begin_list)
	{
		count++;
		begin_list = begin_list->next;
	}
	return (count);
}

t_list	*create_node(int value)
{
	t_list *node = malloc(sizeof(t_list));
	int *data;

	if (!node)
		return NULL;

	data = malloc(sizeof(int));
	if (!data)
		return NULL;

	*data = value;
	node->data = data;
	node->next = NULL;
	return node;
}

int	main(void)
{
	t_list *head = create_node(28);
	head->next = create_node(30);
	head->next->next = create_node(32);
	head->next->next->next = create_node(34);
	head->next->next->next->next = create_node(36);

	printf("Taille de la liste : %d\n", ft_list_size(head));

	return 0;
}