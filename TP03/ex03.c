#include <unistd.h>

void ft_putnbr_write(int n){
    char c;

    if (n >= 10)
        ft_putnbr_write(n / 10);
    c = (n % 10) + '0';
    write(1, &c, 1);
}

void ft_triangle_v2(int number){
    int x;
    int i;

    if (number < 0)
        return;
    x = 0;
    while (x <= number){
        i = 0;
        while (i <= x){
            ft_putnbr_write(i);
            i++;
        }
        if (x < number)
            write(1, "\n", 1);
        x++;
    }
}
