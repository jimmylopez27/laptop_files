/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondoc@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by ybondoc           #+#    #+#             */
/*   Updated: 2026/12/16 07:36:50 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "parsing.h"

static int	same_flag(const char *arg, const char *flag)
{
	return (ft_strncmp(arg, flag, ft_strlen(flag) + 1) == 0);
}

static int	read_mode(const char *arg, t_parse *input)
{
	if (same_flag(arg, "--simple"))
		input->mode = PS_SIMPLE;
	else if (same_flag(arg, "--medium"))
		input->mode = PS_MEDIUM;
	else if (same_flag(arg, "--complex"))
		input->mode = PS_COMPLEX;
	else if (same_flag(arg, "--adaptive"))
		input->mode = PS_ADAPTIVE;
	else if (same_flag(arg, "--count"))
		put_count(total_operations(stacks)); 
	else
		return (0);
	return (1);
}

static int	read_flag(const char *arg, t_parse *input, int *mode_seen)
{
	if (same_flag(arg, "--bench"))
	{
		if (input->bench)
			return (0);
		input->bench = 1;
	}
	else
	{
		if (*mode_seen || !read_mode(arg, input))
			return (0);
		*mode_seen = 1;
	}
	return (1);
}

int	parse_flags(int argc, char **argv, t_parse *input)
{
	int	i;
	int	mode_seen;

	i = 1;
	mode_seen = 0;
	input->mode = PS_ADAPTIVE;
	input->bench = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!read_flag(argv[i], input, &mode_seen))
			return (-1);
		i++;
	}
	return (i);
}
