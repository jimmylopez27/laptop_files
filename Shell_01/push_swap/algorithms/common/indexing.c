/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 13:46:49 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"
#include "../../libft/libft.h"

static void	sift_down(int *values, int size, int root)
{
	int	child;
	int	tmp;

	while (root < size / 2)
	{
		child = root * 2 + 1;
		if (child + 1 < size && values[child] < values[child + 1])
			child++;
		if (values[root] >= values[child])
			return ;
		tmp = values[root];
		values[root] = values[child];
		values[child] = tmp;
		root = child;
	}
}

static void	sort_copy(int *values, int size)
{
	int	i;
	int	tmp;

	i = size / 2;
	while (i > 0)
	{
		i--;
		sift_down(values, size, i);
	}
	i = size;
	while (i > 1)
	{
		i--;
		tmp = values[0];
		values[0] = values[i];
		values[i] = tmp;
		sift_down(values, i, 0);
	}
}

static int	rank_of(const int *values, int size, int value)
{
	int	low;
	int	mid;

	low = 0;
	while (low < size)
	{
		mid = low + (size - low) / 2;
		if (values[mid] < value)
			low = mid + 1;
		else
			size = mid;
	}
	return (low);
}

int	*indexing(t_stacks *stacks)
{
	int	*values;
	int	i;

	values = ft_calloc((size_t)stacks->size_a, sizeof(int));
	if (!values)
		return (NULL);
	ft_memcpy(values, stacks->stack_a, sizeof(int) * stacks->size_a);
	sort_copy(values, stacks->size_a);
	i = 0;
	while (i < stacks->size_a)
	{
		stacks->stack_a[i] = rank_of(values, stacks->size_a,
				stacks->stack_a[i]);
		i++;
	}
	return (values);
}

void	restore_values(t_stacks *stacks, int *values)
{
	int	i;

	i = 0;
	while (i < stacks->size_a)
	{
		stacks->stack_a[i] = values[stacks->stack_a[i]];
		i++;
	}
	i = 0;
	while (i < stacks->size_b)
	{
		stacks->stack_b[i] = values[stacks->stack_b[i]];
		i++;
	}
	free(values);
}
