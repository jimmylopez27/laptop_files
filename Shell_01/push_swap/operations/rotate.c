/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayanemail@student.42.fr      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:45:27 by jbalayan          #+#    #+#             */
/*   Updated: 2026/11/24 23:14:23 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/ft_printf/ft_printf.h"

static int      rotate(int *stack, int size)
{
        int     tmp;
        int     j;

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

int ra(int *stackA, int sizeA)
{
    if (!rotate(stackA, sizeA))
        return (0);
    ft_printf("ra\n");
    return (1);
}


int rb(int *stackB, int sizeB)
{
    if (!rotate(stackB, sizeB))
        return (0);
    ft_printf("rb\n");
    return (1);
}

int	rr(int *stackA, int sizeA, int *stackB, int sizeB)
{
	int resultA;
	int resultB;
	
	resultA = rotate(stackA, sizeA);
	resultB = rotate(stackB, sizeB);
	
	if (!resultA && !resultB)
		return (0);	
	ft_printf("rr\n");
	return (1);
}
