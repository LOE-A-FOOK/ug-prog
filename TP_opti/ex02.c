int ft_super_sqrt(int number){
    int i;

    i = 0;
    while (i * i <= number){
        if (i * i == number)
            return i;
        i++;
    }
    return -1;
}