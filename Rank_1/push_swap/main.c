/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms/algorithms.h"
#include "benchmark/benchmark.h"
#include "libft/libft.h"
#include "push_swap.h"

int count = 0;

int	main(int argc, char **argv)
{
	t_parse		input;
	t_stacks	stacks;
	int			ok;

	if (argc == 1)
		return (0);
	if (!parse_args(argc, argv, &input))
		return (1);
	if (!init_stacks(&stacks, &input))
	{
		free(input.values);
		return (1);
	}
	ok = run_sort(&stacks, input.mode, input.bench);
	if (ok && count)
	{
		ft_putnbr_fd(total_operations(&stacks), 1);
		ft_putchar_fd('\n', 1);
	}
	free_stacks(&stacks);
	return (!ok);
}
