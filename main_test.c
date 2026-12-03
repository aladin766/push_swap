#include <stdio.h>
#include "push_swap.h"

t_stack	*build(int *tab, int n)
{
	t_stack	*head;
	t_stack	*tail;
	int		i;

	head = stack_new(tab[0]);
	tail = head;
	i = 1;
	while (i < n)
	{
		tail->next = stack_new(tab[i]);
		tail = tail->next;
		i++;
	}
	return (head);
}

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
	int		tab[] = {40, -7, 15, 8, 99};
	t_ctx	c;

	ctx_init(&c);
	c.b = build(tab, 5);
	assign_ranks(c.b);
	bring_to_top_b(&c, 4);
	print_stack(c.b);
	bring_to_top_b(&c, 0);
	print_stack(c.b);
	printf("rb : %d, rrb : %d\n", c.count[RB], c.count[RRB]);
	free_stack(c.b);
	return (0);
}