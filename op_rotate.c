/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laa <laa@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:21:13 by laa               #+#    #+#             */
/*   Updated: 2026/11/28 23:45:22 by laa              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_ctx *c)
{
	rotate(&c->a);
	c->count[RA]++;
	write(1, "ra\n", 3);
}

void	rb(t_ctx *c)
{
	rotate(&c->b);
	c->count[RB]++;
	write(1, "rb\n", 3);
}

void	rr(t_ctx *c)
{
	rotate(&c->a);
	rotate(&c->b);
	c->count[RR]++;
	write(1, "rr\n", 3);
}
