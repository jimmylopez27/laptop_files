/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybondoc <ybondoc@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:30:00 by ybondoc           #+#    #+#             */
/*   Updated: 2026/12/15 20:19:11 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <limits.h>
# include <stdlib.h>

typedef enum e_strategy
{
	PS_ADAPTIVE,
	PS_SIMPLE,
	PS_MEDIUM,
	PS_COMPLEX
}				t_strategy;

typedef struct s_parse
{
	int			*values;
	int			size;
	t_strategy	mode;
	int			bench;
	int 	count;
}				t_parse;

int				ps_error(void);
int				ps_isspace(char c);
int				parse_integer(const char **str, int *value);
int				validate_input(const char *arg);
int				check_duplicates(const int *values, int size);
int				parse_flags(int argc, char **argv, t_parse *input);
int				parse_args(int argc, char **argv, t_parse *input);

#endif
