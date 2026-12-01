/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:45:10 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	ps_isspace(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	validate_input(const char *arg)
{
	int	count;
	int	value;

	if (!arg)
		return (-1);
	count = 0;
	while (*arg)
	{
		while (ps_isspace(*arg))
			arg++;
		if (!*arg)
			break ;
		if (!parse_integer(&arg, &value) || count == INT_MAX)
			return (-1);
		count++;
	}
	if (count == 0)
		return (-1);
	return (count);
}
