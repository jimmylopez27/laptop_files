/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondocemail@student.42.fr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:45:27 by ybondoc           #+#    #+#             */
/*   Updated: 2026/12/15 20:20:41 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/ft_printf/ft_printf.h"
#include "../push_swap.h"

static int	rotate(int *stack, int size)
{
	int	tmp;
	int	j;

	if (!stack || size < 2)
		return (0);
	tmp = stack[0];
	j = 0;
	while (j < size - 1)
	{
		stack[j] = stack[j + 1];
		j++;
	}
	stack[size - 1] = tmp;
	return (1);
}

int	ra(int *stack_a, int size_a)
{
	if (!rotate(stack_a, size_a))
		return (0);
	if (!count)
		ft_printf("ra\n");
	return (1);
}

int	rb(int *stack_b, int size_b)
{
	if (!rotate(stack_b, size_b))
		return (0);
	if (!count)
		ft_printf("rb\n");
	return (1);
}

int	rr(int *stack_a, int size_a, int *stack_b, int size_b)
{
	int	result_a;
	int	result_b;

	result_a = rotate(stack_a, size_a);
	result_b = rotate(stack_b, size_b);
	if (!result_a && !result_b)
		return (0);
	if (!count)
		ft_printf("rr\n");
	return (1);
}
