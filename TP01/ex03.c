#include <stdio.h>

int main(void){
    int i;

    i = 42;

    while (i <= 1337){
        printf("%d\n", i);

        if (i < 1336)
            printf(" ");

        i = i + 2;
    }

    return 0;
}