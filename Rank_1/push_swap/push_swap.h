/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayanemail@student.42.fr      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:55:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 13:55:01 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	pa(int *stack_a, int *size_a, int *stack_b, int *size_b);
int	pb(int *stack_a, int *size_a, int *stack_b, int *size_b);

int	sa(int *stackA, int sizeA);
int	sb(int *stackB, int sizeB);
int	ss(int *stackA, int sizeA, int *stackB, int sizeB);

int	ra(int *stackA, int sizeA);
int	rb(int *stackB, int sizeB);
int	rr(int *stackA, int sizeA, int *stackB, int sizeB);

int	rra(int *stackA, int sizeA);
int	rrb(int *stackB, int sizeB);
int	rrr(int *stackA, int sizeA, int *stackB, int sizeB);
extern int count;
