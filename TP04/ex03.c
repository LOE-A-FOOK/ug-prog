#include <unistd.h>

void ft_putchar(char c){
	write(1, &c, 1);
}

void ft_line(int x, char start, char mid, char end){
	int	i;

	ft_putchar(start);
	i = 1;
	while (i < x - 1){
		ft_putchar(mid);
		i++;
	}
	if (x > 1)
		ft_putchar(end);
	ft_putchar('\n');
}

void ft_square_four(int x, int y){
	int	j;
	char top_end;
	char bot_end;

	if (x <= 0 || y <= 0)
		return ;
	if (x == 1){
		top_end = 'A';
		bot_end = 'C';
	}else{
		top_end = 'C';
		bot_end = 'A';
	}
	ft_line(x, 'A', 'B', top_end);
	j = 1;
	while (j < y - 1){
		ft_line(x, 'B', ' ', 'B');
		j++;
	}
	if (y > 1)
		ft_line(x, 'C', 'B', bot_end);
}