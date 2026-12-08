#include <stdio.h>

void ft_print_number_len(int number){
	long n;
	int	l;

	n = number;
	l = 1;
	if (n < 0)
		n = -n;
	while (n >= 10){
		n /= 10;
		l++;
	}
	printf("%d\n", l);
}
