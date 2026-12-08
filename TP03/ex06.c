int ft_is_prime(int number);

int ft_find_next_prime(int number){
	if (number <= 2)
		return (2);
	while (!ft_is_prime(number)){
		number++;
	}
	return (number);
}