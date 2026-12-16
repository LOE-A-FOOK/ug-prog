#include <unistd.h>

static void	ft_putchar(char c){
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

void ft_square_three(int x, int y){
	int	j;
	char end;

	if (x <= 0 || y <= 0)
		return;
	if (x == 1)
		end = 'A';
	else
		end = 'C';
	ft_line(x, 'A', 'B', end);
	j = 1;
	while (j < y - 1){
		ft_line(x, 'B', ' ', 'B');
		j++;
	}
	if (y > 1)
		ft_line(x, 'A', 'B', end);
}