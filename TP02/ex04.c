#include <stdio.h>

void ft_print_number_len(int number){
	long n;
	int	length;

	n = number;
	length = 1;
	if (n < 0)
		n = -n;
	while (n >= 10){
		n /= 10;
		length++;
	}
	printf("%d\n", length);
}
