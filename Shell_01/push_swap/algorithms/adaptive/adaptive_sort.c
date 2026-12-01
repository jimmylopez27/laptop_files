/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"
#include "../../benchmark/benchmark.h"
#include "../../libft/libft.h"

t_strategy	select_strategy(double ratio)
{
	if (ratio < 0.2)
		return (PS_SIMPLE);
	if (ratio < 0.5)
		return (PS_MEDIUM);
	return (PS_COMPLEX);
}

int	sort_strategy(t_stacks *stacks, t_strategy mode)
{
	if (mode == PS_SIMPLE)
		return (insertion_sort(stacks));
	if (mode == PS_MEDIUM)
		return (chunk_sort(stacks));
	if (mode == PS_COMPLEX)
		return (radix_sort(stacks));
	return (ps_error());
}

int	adaptive_sort(t_stacks *stacks, double ratio, t_strategy *chosen)
{
	*chosen = select_strategy(ratio);
	return (sort_strategy(stacks, *chosen));
}

int	run_sort(t_stacks *stacks, t_strategy mode, int bench)
{
	double		ratio;
	t_strategy	chosen;
	int			ok;

	ft_bzero(stacks->ops, sizeof(stacks->ops));
	ratio = disorder(stacks->stack_a, stacks->size_a);
	chosen = mode;
	if (mode == PS_ADAPTIVE)
		ok = adaptive_sort(stacks, ratio, &chosen);
	else
		ok = sort_strategy(stacks, mode);
	if (ok && bench)
		print_benchmark(stacks, ratio, mode, chosen);
	return (ok);
}
