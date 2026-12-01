/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_benchmark.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "benchmark.h"
#include "../libft/libft.h"

static void	put_count(unsigned long long n)
{
	if (n >= 10)
		put_count(n / 10);
	ft_putchar_fd('0' + n % 10, 2);
}

static void	print_disorder(double ratio)
{
	unsigned int	scaled;

	scaled = (unsigned int)(ratio * 10000.0 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	put_count(scaled / 100);
	ft_putchar_fd('.', 2);
	ft_putchar_fd('0' + (scaled / 10) % 10, 2);
	ft_putchar_fd('0' + scaled % 10, 2);
	ft_putendl_fd("%", 2);
}

static void	print_strategy(t_strategy mode, t_strategy chosen)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (mode == PS_ADAPTIVE)
		ft_putstr_fd("Adaptive / ", 2);
	if (chosen == PS_SIMPLE)
		ft_putendl_fd("Simple / O(n^2)", 2);
	else if (chosen == PS_MEDIUM)
		ft_putendl_fd("Medium / O(n sqrt(n))", 2);
	else
		ft_putendl_fd("Complex / O(n log n)", 2);
}

static void	print_counts(const t_stacks *s)
{
	ft_putstr_fd("[bench] sa: ", 2);
	put_count(s->ops[OP_SA]);
	ft_putstr_fd(" sb: ", 2);
	put_count(s->ops[OP_SB]);
	ft_putstr_fd(" ss: ", 2);
	put_count(s->ops[OP_SS]);
	ft_putstr_fd(" pa: ", 2);
	put_count(s->ops[OP_PA]);
	ft_putstr_fd(" pb: ", 2);
	put_count(s->ops[OP_PB]);
	ft_putstr_fd("\n[bench] ra: ", 2);
	put_count(s->ops[OP_RA]);
	ft_putstr_fd(" rb: ", 2);
	put_count(s->ops[OP_RB]);
	ft_putstr_fd(" rr: ", 2);
	put_count(s->ops[OP_RR]);
	ft_putstr_fd(" rra: ", 2);
	put_count(s->ops[OP_RRA]);
	ft_putstr_fd(" rrb: ", 2);
	put_count(s->ops[OP_RRB]);
	ft_putstr_fd(" rrr: ", 2);
	put_count(s->ops[OP_RRR]);
	ft_putchar_fd('\n', 2);
}

void	print_benchmark(const t_stacks *stacks, double ratio,
		t_strategy mode, t_strategy chosen)
{
	print_disorder(ratio);
	print_strategy(mode, chosen);
	ft_putstr_fd("[bench] total_ops: ", 2);
	put_count(total_operations(stacks));
	ft_putchar_fd('\n', 2);
	print_counts(stacks);
}
