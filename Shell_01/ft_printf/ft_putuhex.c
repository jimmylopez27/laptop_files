/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuhex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 21:59:52 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/14 11:00:09 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int  ft_putuhex(unsigned int nbr)
{
 	int	count;
	char	*upper_hex;

	upper_hex = "0123456789ABCDEF";
	count = 0;
	if (nbr >= 16)
		count += ft_putuhex(nbr / 16);
	write(1, &upper_hex[nbr % 16], 1);
	count++;
	return (count);
}
/*
#include <stdio.h>
int	main(void)
{
	int count;

	count = ft_putuhex(255);
	printf("Count: %d", count);
	write(1, "\n", 1);
	return (0);
}
*/