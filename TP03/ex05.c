int ft_is_prime(int number){
	long i;
	long n;

	if (number <= 1)
		return (0);
	if (number == 2)
		return (1);
	if (number % 2 == 0)
		return (0);
	n = number;
	i = 3;
	while (i * i <= n){
		if (n % i == 0)
			return (0);
		i += 2;
	}
	return (1);
}