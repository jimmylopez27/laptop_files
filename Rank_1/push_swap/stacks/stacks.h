/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACKS_H
# define STACKS_H

# include "../parsing/parsing.h"

typedef enum e_operation
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}						t_operation;

typedef struct s_stacks
{
	int					*stack_a;
	int					*stack_b;
	int					size_a;
	int					size_b;
	int					capacity;
	unsigned long long	ops[OP_COUNT];
}						t_stacks;

int						init_stacks(t_stacks *stacks, t_parse *input);
void					free_stacks(t_stacks *stacks);
int						stack_top(const int *stack, int size, int *value);

#endif
