#include <stdio.h>

void ft_print_even_odd(int start, int end){
    int i;
    int even;
    int odd;

    if (start > end)
        return;

    even = 0;
    odd = 0;
    i = start;

    while (i <= end){
        if (i % 2 == 0){
            if (!even){
                printf("Even :");
                even = 1;
            }
            printf("%d", i);
        }
        i++;
    }

    if (even)
        printf("\n");

    i = start;

    while (i <= end){
        if (i % 2 != 0){
            if (!odd){
                printf("Odd :");
                odd = 1;
            }
            printf("%d", i);
        }
        i++;
    }

    if (odd)
        printf("\n");
}
