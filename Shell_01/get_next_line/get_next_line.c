/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/10 15:48:58 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/19 14:54:42 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *get_next_line(int fd)
{
	char    buffer[BUFFER_SIZE + 1];
    ssize_t bytes_read;
    char    *str;
    int i;
    
    i = 0;
    str = malloc(BUFFER_SIZE + 1);
    while (i < BUFFER_SIZE)
    {
        bytes_read = read(fd, buffer, BUFFER_SIZE);
        ft_realloc(&str, buffer);
        ft_strjoin(&str, buffer);
        i++;
    }
    return (str);
}