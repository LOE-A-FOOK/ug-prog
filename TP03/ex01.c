#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end){
	int step;
	int current;
	int first;

	step = (start <= end) ? 1 : -1;
	current = start;
	first = 1;
	while (1){
		if (current % 2 == 0){
			if (!first)
				printf(" ");
			printf("%d", current);
			first = 0;
		}
		if (current == end)
			break ;
		current += step;
	}
	if (!first)
		printf("\n");
}