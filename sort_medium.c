/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bensalahmouhemed <bensalahmouhemed@stud    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:31:27 by bensalahmou       #+#    #+#             */
/*   Updated: 2026/12/03 23:22:22 by bensalahmou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	int_sqrt(int n)
{
    int k;

    k = 1;
    while (k * k <= n)
        k++;
    return (k-1);
}

static void	push_chunks(t_ctx *c, int n, int size)
{
    int limit;
    int pushed;

    limit = size;
    pushed = 0;
    while (pushed < n)
    {
        if (c->a->rank < limit)
        {
            pb(c);
            pushed++;
        }
        else
            ra(c);
        if (pushed == limit)
            limit += size;
    }
}

static void	pull_back(t_ctx *c, int n)
{
	int	rank;

    rank = n - 1;
    while (rank >= 0)
    {
        bring_to_top_b(c, rank);
        pa(c);
        rank--;
    }
}

void	sort_medium(t_ctx *c)
{
    int n;

    n = stack_size(c->a);
    if (n < 2 || is_sorted(c->a))
        return ;
    assign_ranks(c->a);
    push_chunks(c, n, int_sqrt(n));
    pull_back(c, n);
}
