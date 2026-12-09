#include <stdio.h>

void ft_print_even(int start, int end){
    int i;
    int printed;

    i = start;
    printed = 0;
    while (i <= end){
        if (i % 2 == 0){
            if (!printed)
                printf("Even : ");
            printed = 1;
            printf("%d", i);
        }
        if (i == end)
            break;
        i++;
    }
    if (printed)
        printf("\n");
}

void ft_print_odd(int start, int end){
    int i;
    int printed;

    i = start;
    printed = 0;
    while (i <= end){
        if (i % 2 != 0){
            if (!printed)
                printf("Odd : ");
            printed = 1;
            printf("%d", i);
        }
        if (i == end)
            break;
        i++;
    }
    if (printed)
        printf("\n");
}

void ft_print_even_odd(int start, int end){
    if (start > end)
        return;
    ft_print_even(start, end);
    ft_print_odd(start, end);
}
