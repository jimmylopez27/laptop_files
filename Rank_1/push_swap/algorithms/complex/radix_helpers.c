/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../benchmark/benchmark.h"
#include "../algorithms.h"

int	radix_bits(int size)
{
	int	bits;
	int	max;

	bits = 0;
	max = size - 1;
	while (max > 0)
	{
		max >>= 1;
		bits++;
	}
	return (bits);
}

void	radix_pass(t_stacks *stacks, int bit)
{
	int	remaining;

	remaining = stacks->size_a;
	while (remaining > 0)
	{
		if ((stacks->stack_a[0] >> bit) & 1)
			count_operation(stacks, OP_RA);
		else
			count_operation(stacks, OP_PB);
		remaining--;
	}
	while (stacks->size_b > 0)
		count_operation(stacks, OP_PA);
}
