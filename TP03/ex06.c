int ft_is_prime(int number){
    int i;

    if (number < 2)
        return (0);
    i = 2;
    while (i < number){
        if (number % i == 0)
            return (0);
        i++;
    }
    return (1);
}

int ft_find_next_prime(int number){
    if (number < 2)
        number = 2;
    while (ft_is_prime(number) == 0)
        number++;
    return (number);
}
