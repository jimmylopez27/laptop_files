/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondocemail@student.42.fr        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:14:50 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/15 20:20:03 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/ft_printf/ft_printf.h"
#include "../push_swap.h"

static int	push(int *dest_stack, int *size_dest_stack, int *src_stack,
		int *size_src_stack)
{
	int	tmp;
	int	j;

	if (!dest_stack || !src_stack || !size_dest_stack || !size_src_stack
		|| *size_src_stack < 1)
		return (0);
	tmp = src_stack[0];
	j = 0;
	while (j < *size_src_stack - 1)
	{
		src_stack[j] = src_stack[j + 1];
		j++;
	}
	j = *size_dest_stack;
	while (j > 0)
	{
		dest_stack[j] = dest_stack[j - 1];
		j--;
	}
	dest_stack[0] = tmp;
	(*size_dest_stack)++;
	(*size_src_stack)--;
	return (1);
}

int	pa(int *stack_a, int *size_a, int *stack_b, int *size_b)
{
	if (!push(stack_a, size_a, stack_b, size_b))
		return (0);
	if (!count)
		ft_printf("pa\n");
	return (1);
}

int	pb(int *stack_a, int *size_a, int *stack_b, int *size_b)
{
	if (!push(stack_b, size_b, stack_a, size_a))
		return (0);
	if (!count)
		ft_printf("pb\n");
	return (1);
}
