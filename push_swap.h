/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bensalahmouhemed <bensalahmouhemed@stud    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 01:43:12 by bensalahmou       #+#    #+#             */
/*   Updated: 2026/12/04 01:05:43 by bensalahmou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				value;
	int				rank;
	struct s_stack	*next;
}	t_stack;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}	t_op;

typedef struct s_ctx
{
	t_stack		*a;
	t_stack		*b;
	int			count[OP_COUNT];
	double		disorder;
	const char	*strategy;
	const char	*complexity;
}	t_ctx;

t_stack	*stack_new(int value);
void	free_stack(t_stack *stack);
void	swap(t_stack **stack);
void	push(t_stack **src, t_stack **dst);
void	rotate(t_stack **stack);
void	reverse_rotate(t_stack **stack);
void	ctx_init(t_ctx *c);
void	sa(t_ctx *c);
void	sb(t_ctx *c);
void	ss(t_ctx *c);
void	pa(t_ctx *c);
void	pb(t_ctx *c);
void	ra(t_ctx *c);
void	rb(t_ctx *c);
void	rr(t_ctx *c);
void	rra(t_ctx *c);
void	rrb(t_ctx *c);
void	rrr(t_ctx *c);
void	assign_ranks(t_stack *a);
int		is_sorted(t_stack *a);
int		stack_size(t_stack *s);
double	compute_disorder(t_stack *a);
int		find_pos(t_stack *s, int rank);
void	bring_to_top(t_ctx *c, int rank);
void	bring_to_top_b(t_ctx *c, int rank);
void	sort_medium(t_ctx *c);
void	sort_adaptive(t_ctx *c);
void	sort_simple(t_ctx *c);
void	sort_complex(t_ctx *c);

#endif
