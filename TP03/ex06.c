static int	ft_check_prime(int number)
{
	long	i;

	if (number < 2)
		return (0);
	i = 2;
	while (i * i <= number)
	{
		if (number % i == 0)
			return (0);
		i = i + 1;
	}
	return (1);
}

int	ft_find_next_prime(int number)
{
	if (number < 2)
		return (2);
	while (ft_check_prime(number) == 0)
		number = number + 1;
	return (number);
}
