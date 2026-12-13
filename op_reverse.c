/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laa <laa@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:50:40 by laa               #+#    #+#             */
/*   Updated: 2026/11/28 23:50:48 by laa              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_ctx *c)
{
	reverse_rotate(&c->a);
	c->count[RRA]++;
	write(1, "rra\n", 4);
}

void	rrb(t_ctx *c)
{
	reverse_rotate(&c->b);
	c->count[RRB]++;
	write(1, "rrb\n", 4);
}

void	rrr(t_ctx *c)
{
	reverse_rotate(&c->a);
	reverse_rotate(&c->b);
	c->count[RRR]++;
	write(1, "rrr\n", 4);
}
