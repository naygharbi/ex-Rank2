#include "list.h"
#include <stddef.h> //si pongo el NULL

t_list *sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list *first = lst;

	while (lst->next)
	{
		if ((*cmp)(*(lst->data), *(lst->next->data)) == 0) //si no están en orden y retorna 0 hacemos swap
		{
			int	tmp = *(lst->data);
			lst->data = lst->next->data;
			lst->next->data = tmp;
			lst = first;
		}
		else
			lst = lst->next;
	}
	return (first)
}