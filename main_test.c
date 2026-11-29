#include <stdio.h>
#include "push_swap.h"

int	main(void)
{
	t_stack	*a;

	a = stack_new(1);
	a->next = stack_new(2);
	a->next->next = stack_new(3);
	printf("trie : %d, taille : %d\n", is_sorted(a), stack_size(a));
	swap(&a);
	printf("trie : %d, taille : %d\n", is_sorted(a), stack_size(a));
	free_stack(a);
	a = NULL;
	printf("trie : %d, taille : %d\n", is_sorted(a), stack_size(a));
	return (0);
}