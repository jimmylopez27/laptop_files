/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"
#include "../../benchmark/benchmark.h"

int	chunk_width(int size)
{
	int	width;

	width = 1;
	while (width <= (size - 1) / width)
		width++;
	return (width + (width + 1) / 2);
}

void	push_chunk(t_stacks *stacks, int upper)
{
	int	remaining;

	remaining = stacks->size_a;
	while (remaining > 0)
	{
		if (stacks->stack_a[0] < upper)
			count_operation(stacks, OP_PB);
		else
			count_operation(stacks, OP_RA);
		remaining--;
	}
}

void	bring_max(t_stacks *stacks, int rank)
{
	int	offset;

	offset = 0;
	while (stacks->stack_b[offset] != rank)
		offset++;
	if (offset <= stacks->size_b / 2)
	{
		while (offset > 0)
		{
			count_operation(stacks, OP_RB);
			offset--;
		}
	}
	else
	{
		offset = stacks->size_b - offset;
		while (offset > 0)
		{
			count_operation(stacks, OP_RRB);
			offset--;
		}
	}
	count_operation(stacks, OP_PA);
}
