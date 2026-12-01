#include "../helpers.h"

void    bubble_sort(int *stackA, int size)
{
    int i;
    int j;
    int temp;

    i = 0;
    while (i < size - 1)
    {
        j = 0;
        while (j < size - i - 1)
        {
            if (stackA[j] > stackA[j + 1])
            {
                temp = stackA[j];
                stackA[j] = stackA[j + 1];
                stackA[j + 1] = temp;
            }
            j++;
        }
        i++;
    }
}
