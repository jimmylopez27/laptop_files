/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_integer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:44:33 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "../libft/libft.h"

static int	read_sign(const char **str)
{
	int	sign;

	sign = 1;
	if (**str == '-')
		sign = -1;
	if (**str == '-' || **str == '+')
		(*str)++;
	return (sign);
}

int	parse_integer(const char **str, int *value)
{
	long long	number;
	int			sign;

	if (!str || !*str || !value)
		return (0);
	sign = read_sign(str);
	if (!ft_isdigit(**str))
		return (0);
	number = 0;
	while (ft_isdigit(**str))
	{
		number = number * 10 + (**str - '0');
		if (number * sign > INT_MAX || number * sign < INT_MIN)
			return (0);
		(*str)++;
	}
	if (**str && !ps_isspace(**str))
		return (0);
	*value = (int)(number * sign);
	return (1);
}
