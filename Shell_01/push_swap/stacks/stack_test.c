#include "../stacks/stacks.h"
#include <stdio.h>
#include <assert.h>

static void print_stack(const char *name, const int *stack, int size)
{
    int i;

    printf("%s:", name);
    if (size == 0)
        printf(" (empty)");
    i = 0;
    while (i < size)
    {
        printf(" %d", stack[i]);
        i++;
    }
    printf("\n");
}

int main(int argc, char **argv)
{
    t_parse input;
    t_stacks stacks;
    int *original;
    int count;
    int top;
    int i;

    if (!parse_args(argc, argv, &input))
        return (1);
    original = input.values;
    count = input.size;
    if (!init_stacks(&stacks, &input))
    {
        free(input.values);
        return (1);
    }
    assert(stacks.stack_a == original);
    assert(stacks.size_a == count && stacks.capacity == count);
    assert(stacks.size_b == 0 && !input.values && input.size == 0);
    assert((count == 0) == (stacks.stack_b == NULL));
    i = 0;
    while (i < count)
        assert(stacks.stack_b[i++] == 0);
    printf("Mode: %d\nBenchmark: %d\n", input.mode, input.bench);
    printf("Capacity: %d\nSize A: %d\nSize B: %d\n",
        stacks.capacity, stacks.size_a, stacks.size_b);
    print_stack("Stack A", stacks.stack_a, stacks.size_a);
    print_stack("Stack B", stacks.stack_b, stacks.size_b);
    if (stack_top(stacks.stack_a, stacks.size_a, &top))
    {
        assert(top == stacks.stack_a[0]);
        printf("Top A: %d\n", top);
    }
    else
        printf("Top A: (empty)\n");
    assert(!stack_top(stacks.stack_b, stacks.size_b, &top));
    printf("Top B: (empty)\n");
    free_stacks(&stacks);
    assert(!stacks.stack_a && !stacks.stack_b && !stacks.size_a
        && !stacks.size_b && !stacks.capacity);
    free_stacks(&stacks);
    printf("Memory released.\n");
    return (0);
}
