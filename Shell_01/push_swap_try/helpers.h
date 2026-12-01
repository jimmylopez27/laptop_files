#ifndef HELPERS_H
# define HELPERS_H

# include <stdlib.h>
# include <unistd.h>
#include <stdio.h>

int	ft_atoi(char *str);
int	ft_strcmp(char *s1, char *s2);
void	insert_argv_stackA(int *stackA, char **argv);
void    bubble_sort(int *stackA, int   size);

#endif
