/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/10 15:52:46 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/19 14:26:43 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(int argc, char **argv) {
  // Testing with File Descriptor (with a file)
  int fd;
  fd = open("text.txt", O_RDONLY);
  printf("Str: %s\n", get_next_line(fd));

  // Testing with Standard Input (Keyboard)
  // get_next_line(0);
  return (0);
}
