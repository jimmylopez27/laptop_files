/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 13:48:11 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

int	radix_sort(t_stacks *stacks)
{
	int	*values;
	int	bits;
	int	bit;

	if (is_sorted(stacks->stack_a, stacks->size_a))
		return (1);
	values = indexing(stacks);
	if (!values)
		return (ps_error());
	bits = radix_bits(stacks->size_a);
	bit = 0;
	while (bit < bits)
	{
		radix_pass(stacks, bit);
		bit++;
	}
	restore_values(stacks, values);
	return (1);
}
