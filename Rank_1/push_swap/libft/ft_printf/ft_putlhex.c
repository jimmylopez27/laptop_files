/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putlhex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 21:59:42 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/14 10:59:58 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putlhex(unsigned int nbr)
{
	int		count;
	char	*lower_hex;

	lower_hex = "0123456789abcdef";
	count = 0;
	if (nbr >= 16)
		count += ft_putlhex(nbr / 16);
	write(1, &lower_hex[nbr % 16], 1);
	count++;
	return (count);
}
/*
#include <stdio.h>

int	main(void)
{
	int	count;

	count = ft_putlhex(255);
	printf("Count: %d", count);
	write(1, "\n", 1);
	return (0);
}
*/