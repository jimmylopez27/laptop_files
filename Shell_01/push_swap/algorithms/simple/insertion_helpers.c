/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_helpers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"
#include "../../benchmark/benchmark.h"

static void	build_targets(t_stacks *s, int *targets)
{
	int	i;
	int	next;

	i = -1;
	while (++i < s->capacity)
		targets[i] = -1;
	i = -1;
	while (++i < s->size_a)
		targets[s->stack_a[i]] = i;
	i = 0;
	while (targets[i] == -1)
		i++;
	next = targets[i];
	i = s->capacity;
	while (--i >= 0)
	{
		if (targets[i] == -1)
			targets[i] = next;
		else
			next = targets[i];
	}
}

static long	insertion_cost(int a, int b)
{
	long	x;
	long	y;

	x = a;
	y = b;
	if (x < 0)
		x = -x;
	if (y < 0)
		y = -y;
	if ((a >= 0 && b >= 0) || (a <= 0 && b <= 0))
	{
		if (x > y)
			return (x);
		return (y);
	}
	return (x + y);
}

void	choose_insert(t_stacks *s, int *targets, int *a, int *b)
{
	int		i;
	int		ra;
	int		rb;
	long	best;
	long	cost;

	build_targets(s, targets);
	best = s->capacity;
	i = -1;
	while (++i < s->size_b)
	{
		ra = rotation_cost(targets[s->stack_b[i]], s->size_a);
		rb = rotation_cost(i, s->size_b);
		cost = insertion_cost(ra, rb);
		if (cost < best)
		{
			best = cost;
			*a = ra;
			*b = rb;
		}
		if (best == 0)
			return ;
	}
}

void	rotate_one(t_stacks *s, int steps, t_operation up, t_operation down)
{
	while (steps > 0)
	{
		count_operation(s, up);
		steps--;
	}
	while (steps < 0)
	{
		count_operation(s, down);
		steps++;
	}
}

void	insert_at(t_stacks *s, int a, int b)
{
	while (a > 0 && b > 0)
	{
		count_operation(s, OP_RR);
		a--;
		b--;
	}
	while (a < 0 && b < 0)
	{
		count_operation(s, OP_RRR);
		a++;
		b++;
	}
	rotate_one(s, a, OP_RA, OP_RRA);
	rotate_one(s, b, OP_RB, OP_RRB);
	count_operation(s, OP_PA);
}
