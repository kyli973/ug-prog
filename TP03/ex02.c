
#include <unistd.h>

void	ft_triangle(int number)
{
	int	i;
	int	j;

	i = 1;
	while (i <= number)
	{
		j = 0;
		while (j < i)
		{
			write(1, "*", 1);
			j = j + 1;
		}
		if (i < number)
			write(1, "\n", 1);
		i = i + 1;
	}
}