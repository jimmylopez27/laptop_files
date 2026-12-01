/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayanemail@student.42.fr      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:38:06 by jbalayan          #+#    #+#             */
/*   Updated: 2026/11/24 23:12:48 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/ft_printf/ft_printf.h"

static int swap(int *stack, int size)
{
    int tmp;

    if (!stack || size < 2)
        return (0);
    tmp = stack[1];
    stack[1] = stack[0];
    stack[0] = tmp;
    return (1);
}

int sa(int *stackA, int sizeA)
{
    if (!swap(stackA, sizeA))
        return (0);
    ft_printf("sa\n");
    return (1);
}

int sb(int *stackB, int sizeB)
{
    if (!swap(stackB, sizeB))
        return (0);
    ft_printf("sb\n");
    return (1);
}

int	ss(int *stackA, int sizeA, int *stackB, int sizeB)
{
          int resultA;
	  int resultB;
	
	  resultA = swap(stackA, sizeA);	
	  resultB = swap(stackB, sizeB);

	  if (!resultA && !resultB)
		  return (0);
	  ft_printf("ss\n");
	  return (1);
}
