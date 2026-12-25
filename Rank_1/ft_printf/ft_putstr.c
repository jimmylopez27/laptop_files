/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:45:57 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/14 12:27:06 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	count;
	
	if (!str)
	    return (write(1, "(null)", 6));
	count = 0;
	while (str[count])
	{
		write(1, &str[count], 1);
		count++;
	}
	return (count);
}
/*
int	main(void)
{
	char	*str;

	str = "Hello";
	ft_putstr(1, str);
	ft_putstr(0, str);
	ft_putstr(-1, str);
	ft_putstr(1, str);
	return (0);
}
*/
