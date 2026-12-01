/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "benchmark.h"
#include "../push_swap.h"

static int	apply_swap(t_stacks *s, t_operation op)
{
	if (op == OP_SA)
		return (sa(s->stack_a, s->size_a));
	if (op == OP_SB)
		return (sb(s->stack_b, s->size_b));
	return (ss(s->stack_a, s->size_a, s->stack_b, s->size_b));
}

static int	apply_push(t_stacks *s, t_operation op)
{
	if (op == OP_PA)
		return (pa(s->stack_a, &s->size_a, s->stack_b, &s->size_b));
	return (pb(s->stack_a, &s->size_a, s->stack_b, &s->size_b));
}

static int	apply_rotation(t_stacks *s, t_operation op)
{
	if (op == OP_RA)
		return (ra(s->stack_a, s->size_a));
	if (op == OP_RB)
		return (rb(s->stack_b, s->size_b));
	if (op == OP_RR)
		return (rr(s->stack_a, s->size_a, s->stack_b, s->size_b));
	if (op == OP_RRA)
		return (rra(s->stack_a, s->size_a));
	if (op == OP_RRB)
		return (rrb(s->stack_b, s->size_b));
	return (rrr(s->stack_a, s->size_a, s->stack_b, s->size_b));
}

int	count_operation(t_stacks *stacks, t_operation op)
{
	int	result;

	if (op < OP_SA || op >= OP_COUNT)
		return (0);
	if (op <= OP_SS)
		result = apply_swap(stacks, op);
	else if (op <= OP_PB)
		result = apply_push(stacks, op);
	else
		result = apply_rotation(stacks, op);
	if (result)
		stacks->ops[op]++;
	return (result);
}

unsigned long long	total_operations(const t_stacks *stacks)
{
	unsigned long long	total;
	int					i;

	total = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		total += stacks->ops[i];
		i++;
	}
	return (total);
}
