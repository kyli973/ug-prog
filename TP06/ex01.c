int	ft_get_average(int tab[], int size)
{
	int		i;
	long	sum;

	if (size <= 0)
		return (0);
	i = 0;
	sum = 0;
	while (i < size)
	{
		sum = sum + tab[i];
		i = i + 1;
	}
	return ((int)(sum / size));
}
