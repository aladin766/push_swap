#include <stdio.h>
#include "push_swap.h"

void	print_stack(t_stack *s)
{
	while (s)
	{
		printf("%d ", s->value);
		s = s->next;
	}
	printf("\n");
}

void	print_ranks(t_stack *s)
{
	while (s)
	{
		printf("%d ", s->rank);
		s = s->next;
	}
	printf("\n");
}

int	main(void)
{
	t_stack	*a;

	a = stack_new(40);
	a->next = stack_new(-7);
	a->next->next = stack_new(15);
	assign_ranks(a);
	print_stack(a);
	print_ranks(a);
	free_stack(a);
	return (0);
}