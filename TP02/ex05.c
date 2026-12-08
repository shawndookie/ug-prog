
#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    printf("Even : ");
    for (int i = start; i <= end; i++)
    {
        if (i % 2 == 0)
            printf("%d", i);
        
    }
    printf("\n");

    printf("Odd : ");
for (int i = start; i <= end; i++)
    {
        if (i % 2 == 1)
            printf("%d", i);
        
    }

}
