/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondocemail@student.42.fr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:45:27 by ybondoc           #+#    #+#             */
/*   Updated: 2026/12/15 20:20:25 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/ft_printf/ft_printf.h"
#include "../push_swap.h"

static int	reverse_rotate(int *stack, int size)
{
	int	tmp;
	int	j;

	if (!stack || size < 2)
		return (0);
	tmp = stack[size - 1];
	j = size - 1;
	while (j > 0)
	{
		stack[j] = stack[j - 1];
		j--;
	}
	stack[0] = tmp;
	return (1);
}

int	rra(int *stack_a, int size_a)
{
	if (!reverse_rotate(stack_a, size_a))
		return (0);
	if (!count)
		ft_printf("rra\n");
	return (1);
}

int	rrb(int *stack_b, int size_b)
{
	if (!reverse_rotate(stack_b, size_b))
		return (0);
	if (!count)
		ft_printf("rrb\n");
	return (1);
}

int	rrr(int *stack_a, int size_a, int *stack_b, int size_b)
{
	int	result_a;
	int	result_b;

	result_a = reverse_rotate(stack_a, size_a);
	result_b = reverse_rotate(stack_b, size_b);
	if (!result_a && !result_b)
		return (0);
	if (!count)
		ft_printf("rrr\n");
	return (1);
}
