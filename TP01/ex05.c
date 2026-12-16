#include <stdio.h>

int	main(void)
{
	int	number;
	int	i;
	int	sum;

	number = 4;
	i = 1;
	sum = 0;
	while (i <= number)
	{
		sum = sum + i;
		i = i + 1;
	}
	printf("%d\n", sum);
	return (0);
}
