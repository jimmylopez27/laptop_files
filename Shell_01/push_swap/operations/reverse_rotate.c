/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayanemail@student.42.fr      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:45:27 by jbalayan          #+#    #+#             */
/*   Updated: 2026/11/24 23:10:20 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/ft_printf/ft_printf.h"

static int      reverse_rotate(int *stack, int size)
{
        int     tmp;
        int     j;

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

int rra(int *stackA, int sizeA)
{
    if (!reverse_rotate(stackA, sizeA))
        return (0);
    ft_printf("rra\n");
    return (1);
}


int rrb(int *stackB, int sizeB)
{
    if (!reverse_rotate(stackB, sizeB))
        return (0);
    ft_printf("rrb\n");
    return (1);
}

int	rrr(int *stackA, int sizeA, int *stackB, int sizeB)
{
	 int resultA;
	 int resultB;

	resultA = reverse_rotate(stackA, sizeA);
	resultB = reverse_rotate(stackB, sizeB);
	if (!resultA && !resultB)
        	return (0);
	ft_printf("rrr\n");
	return (1);
}
