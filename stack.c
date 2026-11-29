/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laa <laa@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 03:22:21 by bensalahmou       #+#    #+#             */
/*   Updated: 2026/11/29 20:59:49 by laa              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_new(int value)
{
	t_stack *node;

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
	t_stack *tmp;
	
	tmp = stack->next;
	free(stack);
	stack = tmp;
}

void	ctx_init(t_ctx *c)
{
	int	i;

	c->a = NULL;
	c->b = NULL;
	i = 0;
	while (i < OP_COUNT)
	{
		c->count[i] = 0;
		i++;
	}
}