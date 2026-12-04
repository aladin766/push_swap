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

void	print_stack(char *name, t_stack *s)
{
	printf("%s : ", name);
	while (s)
	{
		printf("%d ", s->value);
		s = s->next;
	}
	printf("\n");
}

int	main(void)
{
	int		tab[] = {5, 2, 8, 0, 7, 3, 1, 6, 4};
	t_ctx	c;

	ctx_init(&c);
	c.a = build(tab, 9);
	sort_medium(&c);
	print_stack("a", c.a);
	print_stack("b", c.b);
	printf("trie : %d\n", is_sorted(c.a));
	printf("ra : %d, rb : %d, rrb : %d, pa : %d, pb : %d\n",
		c.count[RA], c.count[RB], c.count[RRB], c.count[PA], c.count[PB]);
	free_stack(c.a);
	free_stack(c.b);
	return (0);
}