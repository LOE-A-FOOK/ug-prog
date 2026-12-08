#include <stdio.h>

void ft_print(void);
void ft_print_more(int number){
	while (number > 0){
		ft_print();
		number--;
	}
}