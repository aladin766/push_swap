#include <stdio.h>
#include "push_swap.h"

int	main(void)
{
	t_stack	*a;

	a = stack_new(40);
	a->next = stack_new(-7);
	a->next->next = stack_new(15);
	assign_ranks(a);
	printf("rang 0 : position %d\n", find_pos(a, 0));
	printf("rang 1 : position %d\n", find_pos(a, 1));
	printf("rang 2 : position %d\n", find_pos(a, 2));
	printf("rang 9 : position %d\n", find_pos(a, 9));
	free_stack(a);
	return (0);
}