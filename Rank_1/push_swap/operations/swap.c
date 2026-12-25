/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondocemail@student.42.fr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:38:06 by ybondoc           #+#    #+#             */
/*   Updated: 2026/12/15 20:21:05 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/ft_printf/ft_printf.h"
#include "../push_swap.h"

static int	swap(int *stack, int size)
{
	int	tmp;

	if (!stack || size < 2)
		return (0);
	tmp = stack[1];
	stack[1] = stack[0];
	stack[0] = tmp;
	return (1);
}

int	sa(int *stack_a, int size_a)
{
	if (!swap(stack_a, size_a))
		return (0);
	if (!count)
		ft_printf("sa\n");
	return (1);
}

int	sb(int *stack_b, int size_b)
{
	if (!swap(stack_b, size_b))
		return (0);
	if (!count)
		ft_printf("sb\n");
	return (1);
}

int	ss(int *stack_a, int size_a, int *stack_b, int size_b)
{
	int	result_a;
	int	result_b;

	result_a = swap(stack_a, size_a);
	result_b = swap(stack_b, size_b);
	if (!result_a && !result_b)
		return (0);
	if (!count)
		ft_printf("ss\n");
	return (1);
}
