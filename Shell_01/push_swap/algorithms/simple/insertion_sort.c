/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../benchmark/benchmark.h"
#include "../../libft/libft.h"
#include "../algorithms.h"

int	rotation_cost(int index, int size)
{
	if (index > size / 2)
		return (index - size);
	return (index);
}

static int	circular_sorted(t_stacks *s)
{
	int	i;
	int	drops;

	i = 0;
	drops = 0;
	while (i < s->size_a)
	{
		if (s->stack_a[i] > s->stack_a[(i + 1) % s->size_a])
			drops++;
		i++;
	}
	return (drops <= 1);
}

static void	keep_increasing(t_stacks *s)
{
	int	remaining;
	int	last;

	remaining = s->size_a;
	last = -1;
	while (remaining > 0)
	{
		if (s->stack_a[0] > last)
		{
			last = s->stack_a[0];
			count_operation(s, OP_RA);
		}
		else
			count_operation(s, OP_PB);
		remaining--;
	}
}

static int	*prepare(t_stacks *s, int **targets)
{
	int	*values;

	*targets = ft_calloc(s->capacity, sizeof(int));
	if (!*targets)
		return (NULL);
	values = indexing(s);
	if (!values)
		free(*targets);
	return (values);
}

int	insertion_sort(t_stacks *s)
{
	int	*values;
	int	*targets;
	int	a;
	int	b;
	int	i;

	if (is_sorted(s->stack_a, s->size_a))
		return (1);
	values = prepare(s, &targets);
	if (!values)
		return (ps_error());
	if (!circular_sorted(s))
		keep_increasing(s);
	while (s->size_b > 0)
	{
		choose_insert(s, targets, &a, &b);
		insert_at(s, a, b);
	}
	i = 0;
	while (s->stack_a[i] != 0)
		i++;
	rotate_one(s, rotation_cost(i, s->size_a), OP_RA, OP_RRA);
	free(targets);
	restore_values(s, values);
	return (1);
}
