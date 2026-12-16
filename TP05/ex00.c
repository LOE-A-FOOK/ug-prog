int	ft_iterative_factorial(int nbr){
	int	res;

	if (nbr < 0)
		return 0;
	res = 1;
	while (nbr > 1){
		res *= nbr;
		nbr--;
	}
	return res;
}