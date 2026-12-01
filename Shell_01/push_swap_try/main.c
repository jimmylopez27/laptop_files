#include "helpers.h"

void    insert_argv_stackA(int *stackA, char **argv)
{
    int i;

    i = 2;
    while (argv[i])
    {
        stackA[i - 2] = ft_atoi(argv[i]);
        i++;
    }
}

int main(int argc, char **argv)
{
    int *stackA;
    int size;
    int	i;

    if (argc <= 2)
        return (0);
    size = argc - 2;
    stackA = malloc(sizeof(int) * size);
    if (!stackA)
        return (1);
    
    insert_argv_stackA(stackA, argv);
	
    printf("\nstackA\n");
    	i = 0;
	while (i < size)
	{
    		printf("%d\n", stackA[i]);
    		i++;
	}
	
	printf("\nAfter Sort\n");
	bubble_sort(stackA, size);
	i = 0;
	while (i < size)
	{
	    printf("%d\n", stackA[i]);
	    i++;
	}

    free(stackA);
    return (0);
}
