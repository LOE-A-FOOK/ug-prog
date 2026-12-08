#include <unistd.h>

int main(void){
    int number;

    number = 3;

    while (number > 0){
        write(1, "Une phrase\n", 11);
        number = number - 1;
    }

    return 0;
}