/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stacks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 13:33:59 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "stacks.h"

int	init_stacks(t_stacks *stacks, t_parse *input)
{
	ft_bzero(stacks, sizeof(*stacks));
	if (input->size == 0)
		return (1);
	stacks->stack_b = ft_calloc((size_t)input->size, sizeof(int));
	if (!stacks->stack_b)
		return (ps_error());
	stacks->stack_a = input->values;
	stacks->size_a = input->size;
	stacks->capacity = input->size;
	input->values = NULL;
	input->size = 0;
	return (1);
}
