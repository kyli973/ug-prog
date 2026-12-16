#include <stdio.h>

static void	ft_print_step(char *label, long first, int end)
{
	if (first > end)
		return ;
	printf("%s : ", label);
	while (first <= end)
	{
		printf("%ld", first);
		first = first + 2;
	}
	printf("\n");
}

void	ft_print_even_odd(int start, int end)
{
	long	s;

	s = start;
	if (start % 2 == 0)
	{
		ft_print_step("Even", s, end);
		ft_print_step("Odd", s + 1, end);
	}
	else
	{
		ft_print_step("Even", s + 1, end);
		ft_print_step("Odd", s, end);
	}
}
