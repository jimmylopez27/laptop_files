/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 13:34:38 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"

int	stack_top(const int *stack, int size, int *value)
{
	if (!stack || size < 1 || !value)
		return (0);
	*value = stack[0];
	return (1);
}
