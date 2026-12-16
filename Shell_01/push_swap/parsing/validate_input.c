/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondoc@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by ybondoc           #+#    #+#             */
/*   Updated: 2026/12/15 20:19:48 by jbalayan         ###   ########.fr       */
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
