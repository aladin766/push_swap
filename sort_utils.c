/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bensalahmouhemed <bensalahmouhemed@stud    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 22:10:08 by laa               #+#    #+#             */
/*   Updated: 2026/12/02 14:27:31 by bensalahmou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack *s)
{
    int n;

    n = 0;
    while (s)
    {
        n++;
        s = s->next;
    }
    return (n);
}

int	find_pos(t_stack *s, int rank)
{
	int	pos;

    pos = 0;
    while (s)
    {
        if (s->rank == rank)
            return (pos);
        pos++;
        s = s->next;
    }
    return (-1);
}

void	bring_to_top(t_ctx *c, int rank)
{
	int	pos;
	int	size;

	pos = find_pos(c->a, rank);
	size = stack_size(c->a);
	if (pos < 0)
		return ;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(c);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rra(c);
			pos++;
		}
	}
}

void	bring_to_top_b(t_ctx *c, int rank)
{
	int	pos;
	int	size;

	pos = find_pos(c->b, rank);
	size = stack_size(c->b);
	if (pos < 0)
		return ;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(c);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(c);
			pos++;
		}
	}
}