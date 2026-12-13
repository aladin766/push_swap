/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_dispatch.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bensalahmouhemed <bensalahmouhemed@stud    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 01:07:45 by bensalahmou       #+#    #+#             */
/*   Updated: 2026/12/04 01:08:30 by bensalahmou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_ctx *c)
{
	c->disorder = compute_disorder(c->a);
	c->strategy = "Adaptive";
	if (c->disorder < 0.2)
	{
		c->complexity = "O(n^2)";
		sort_simple(c);
	}
	else if (c->disorder < 0.5)
	{
		c->complexity = "O(n sqrt(n))";
		sort_medium(c);
	}
	else
	{
		c->complexity = "O(n log n)";
		sort_complex(c);
	}
}
