int	ft_is_prime(int number)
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
