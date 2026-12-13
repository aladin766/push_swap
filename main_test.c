/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_test.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laa <laa@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:58:18 by laa               #+#    #+#             */
/*   Updated: 2026/11/28 23:12:10 by laa              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
	int		tab[9];
	t_ctx	c;

	tab[0] = 5;
	tab[1] = 2;
	tab[2] = 8;
	tab[3] = 0;
	tab[4] = 7;
	tab[5] = 3;
	tab[6] = 1;
	tab[7] = 6;
	tab[8] = 4;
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
