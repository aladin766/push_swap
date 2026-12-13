/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bensalahmouhemed <bensalahmouhemed@stud    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 03:22:21 by bensalahmou       #+#    #+#             */
/*   Updated: 2026/12/04 01:05:29 by bensalahmou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_new(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->rank = 0;
	node->next = NULL;
	return (node);
}

void	free_stack(t_stack *stack)
{
	t_stack	*tmp;

	while (stack)
	{
		tmp = stack->next;
		free(stack);
		stack = tmp;
	}
}

void	ctx_init(t_ctx *c)
{
	int	i;

	c->a = NULL;
	c->b = NULL;
	c->disorder = 0.0;
	c->strategy = "none";
	c->complexity = "none";
	i = 0;
	while (i < OP_COUNT)
	{
		c->count[i] = 0;
		i++;
	}
}
