
#include <stdio.h>

void ft_print_even_odd(int start, int end){
    int i;
    int pr;

    pr = 1;
    for (i = start; i <= end; i++){
        if (i % 2 == 0){
            if (pr == 1){
                printf("Even : ");
                pr = 0;
            }
            printf("%d", i);
        }
    }

    if (pr == 0)
        printf("\n");

    pr = 1;
    for (i = start; i <= end; i++){
        if (i % 2 != 0){
            if (first == 1){
                printf("Odd : ");
                pr = 0;
            }
            printf("%d", i);
        }
    }

    if (pr == 0)
        printf("\n");
}
