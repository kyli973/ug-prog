static int	ft_fibonacci_step(int index, int a, int b)
{
	if (index == 0)
		return (a);
	if (index == 1)
		return (b);
	return (ft_fibonacci_step(index - 1, b, a + b));
}

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	return (ft_fibonacci_step(index, 0, 1));
}
