/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laa <laa@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 22:10:08 by laa               #+#    #+#             */
/*   Updated: 2026/11/29 23:24:27 by laa              ###   ########.fr       */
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