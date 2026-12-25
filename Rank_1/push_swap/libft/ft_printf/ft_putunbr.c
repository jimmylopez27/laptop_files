/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 21:59:21 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/14 10:37:46 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int nbr)
{
	unsigned long	n;
	static int		count;
	char			c;

	n = nbr;
	count = 0;
	if (n >= 10)
		ft_putunbr(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
/*
#include <stdio.h>

int	main(void)
{
	int	count;

	count = ft_putunbr(-1);
	printf("Count: %d", count);
	write(1, "\n", 1);
	return (0);
}
*/