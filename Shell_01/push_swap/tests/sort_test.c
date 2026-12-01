#include "../algorithms/algorithms.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    t_parse input;
    t_stacks stacks;
    int ok;
    int i;

    if (!parse_args(argc, argv, &input))
        return (1);
    if (!init_stacks(&stacks, &input))
    {
        free(input.values);
        return (1);
    }
    ok = run_sort(&stacks, input.mode, input.bench);
    if (!ok)
    {
        free_stacks(&stacks);
        return (1);
    }
    fprintf(stderr, "Stack A:");
    i = 0;
    while (i < stacks.size_a)
        fprintf(stderr, " %d", stacks.stack_a[i++]);
    fprintf(stderr, "\nSize A: %d | Size B: %d\n", stacks.size_a,
        stacks.size_b);
    ok = is_sorted(stacks.stack_a, stacks.size_a) && stacks.size_b == 0
        && stacks.size_a == stacks.capacity;
    fprintf(stderr, "Sorted: %s\n", ok ? "YES" : "NO");
    free_stacks(&stacks);
    return (!ok);
}
