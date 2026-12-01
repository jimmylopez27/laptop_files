/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by jbalayan          #+#    #+#             */
/*   Updated: 2026/12/01 10:42:30 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "parsing.h"

static int	count_values(int argc, char **argv, int start)
{
	int	count;
	int	part;

	count = 0;
	while (start < argc)
	{
		part = validate_input(argv[start]);
		if (part < 0 || count > INT_MAX - part)
			return (-1);
		count += part;
		start++;
	}
	return (count);
}

static int	fill_values(int argc, char **argv, int start, int *values)
{
	const char	*arg;
	int			i;

	i = 0;
	while (start < argc)
	{
		arg = argv[start++];
		while (*arg)
		{
			while (ps_isspace(*arg))
				arg++;
			if (!*arg)
				break ;
			if (!parse_integer(&arg, &values[i]))
				return (0);
			i++;
		}
	}
	return (1);
}

static int	parse_failure(t_parse *input)
{
	free(input->values);
	input->values = NULL;
	input->size = 0;
	return (ps_error());
}

int	parse_args(int argc, char **argv, t_parse *input)
{
	int	start;
	int	count;

	input->values = NULL;
	input->size = 0;
	start = parse_flags(argc, argv, input);
	if (start < 0 || (start == argc && argc > 1))
		return (ps_error());
	if (argc == 1)
		return (1);
	count = count_values(argc, argv, start);
	if (count < 1)
		return (ps_error());
	input->values = ft_calloc((size_t)count, sizeof(int));
	if (!input->values)
		return (ps_error());
	if (!fill_values(argc, argv, start, input->values)
		|| check_duplicates(input->values, count))
		return (parse_failure(input));
	input->size = count;
	return (1);
}
