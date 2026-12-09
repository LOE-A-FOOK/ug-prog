#include <unistd.h>

void ft_print(void){
    write(1, "La simplicite est la sophistication supreme.\n", 47);
}

void ft_print_more(int number){
    while (number > 0){
        ft_print();
        number--;
    }
}
