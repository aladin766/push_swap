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

int	main(void)
{
	t_ctx	c;

	ctx_init(&c);
	c.a = stack_new(1);
	c.a->next = stack_new(2);
	c.a->next->next = stack_new(3);
	c.b = stack_new(4);
	c.b->next = stack_new(5);
	c.b->next->next = stack_new(6);
	rra(&c);
	print_stack(c.a);
	rrb(&c);
	print_stack(c.b);
	rrr(&c);
	print_stack(c.a);
	print_stack(c.b);
	printf("rra : %d, rrb : %d, rrr : %d\n",
		c.count[RRA], c.count[RRB], c.count[RRR]);
	ra(&c);
	rra(&c);
	print_stack(c.a);
	free_stack(c.a);
	free_stack(c.b);
	return (0);
}