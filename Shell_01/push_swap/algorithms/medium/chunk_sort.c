/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 13:48:54 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

int	chunk_sort(t_stacks *stacks)
{
	int	*values;
	int	width;
	int	upper;

	if (is_sorted(stacks->stack_a, stacks->size_a))
		return (1);
	values = indexing(stacks);
	if (!values)
		return (ps_error());
	width = chunk_width(stacks->capacity);
	upper = 0;
	while (stacks->size_a > 0)
	{
		if (width > stacks->capacity - upper)
			upper = stacks->capacity;
		else
			upper += width;
		push_chunk(stacks, upper);
	}
	while (stacks->size_b > 0)
		bring_max(stacks, stacks->size_b - 1);
	restore_values(stacks, values);
	return (1);
}
