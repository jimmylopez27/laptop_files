/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/10 15:48:55 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/19 18:18:19 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

// Returns the length of the string.
size_t	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

// Modifies the original str with the concatinated string from buffer to str (defined in get_next_line.c)
void ft_strjoin(char **str, char *buffer)
{
    int i;
    int j;

    i = 0;
    j = 0;
    while (str[i])
        i++;
    while (buffer[i] != '\n' || !buffer[i] || !str[i])
        buffer[i++] = *str[j++];
    *str[i] = '\n';
}

// Allocates first and reallocate the next time it calls the read so the str can safely concatinate the buffer.
void ft_realloc(char **str, char *buffer)
{
    size_t str_len;
    int i;
    
    str_len = ft_strlen(*str);
    free(*str);
    i = 0;
    while (buffer[i] != '\n' || buffer[i])
        i++;
    str = malloc(ft_strlen(*str) + i + 1);
}