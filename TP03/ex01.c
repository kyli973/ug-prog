#include <stdio.h>

static void	ft_print_evens(long i, long end, int step)
{
	int	first;

	first = 1;
	while ((step > 0 && i <= end) || (step < 0 && i >= end))
	{
		if (first == 0)
			printf(" ");
		printf("%ld", i);
		first = 0;
		i = i + step;
	}
	if (first == 0)
		printf("\n");
}

void	ft_print_even_numbers_in_range(int start, int end)
{
	long	i;

	i = start;
	if (start % 2 != 0 && start <= end)
		i = i + 1;
	else if (start % 2 != 0)
		i = i - 1;
	if (start <= end)
		ft_print_evens(i, end, 2);
	else
		ft_print_evens(i, end, -2);
}
