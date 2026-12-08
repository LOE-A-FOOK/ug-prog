int ft_sqrt(int number){
	long i;
	long target;

	if (number < 0)
		return (-1);
	target = number;
	i = 0;
	while (i * i <= target){
		if (i * i == target)
			return ((int)i);
		i++;
	}
	return (-1);
}