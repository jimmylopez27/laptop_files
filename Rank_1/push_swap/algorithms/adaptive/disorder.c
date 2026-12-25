/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

double	disorder(const int *stack, int size)
{
	unsigned long long	inversions;
	unsigned long long	pairs;
	int					i;
	int					j;

	if (size < 2)
		return (0.0);
	inversions = 0;
	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (stack[i] > stack[j])
				inversions++;
			j++;
		}
		i++;
	}
	pairs = (unsigned long long)size * (size - 1) / 2;
	return ((double)inversions / (double)pairs);
}
