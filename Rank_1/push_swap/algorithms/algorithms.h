/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:30:00 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "../stacks/stacks.h"

int			is_sorted(const int *stack, int size);
int			*indexing(t_stacks *stacks);
void		restore_values(t_stacks *stacks, int *values);
int			insertion_sort(t_stacks *s);
int			rotation_cost(int index, int size);
void		choose_insert(t_stacks *s, int *targets, int *a, int *b);
void		rotate_one(t_stacks *s, int steps, t_operation up,
				t_operation down);
void		insert_at(t_stacks *s, int a, int b);
int			chunk_width(int size);
void		push_chunk(t_stacks *stacks, int upper);
void		bring_max(t_stacks *stacks, int rank);
int			chunk_sort(t_stacks *stacks);
int			radix_bits(int size);
void		radix_pass(t_stacks *stacks, int bit);
int			radix_sort(t_stacks *stacks);

double		disorder(const int *stack, int size);
t_strategy	select_strategy(double ratio);
int			sort_strategy(t_stacks *stacks, t_strategy mode);
int			adaptive_sort(t_stacks *stacks, double ratio, t_strategy *chosen);
int			run_sort(t_stacks *stacks, t_strategy mode, int bench);

#endif
