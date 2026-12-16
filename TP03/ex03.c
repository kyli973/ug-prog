
#include <unistd.h>

static void	ft_put_number(int n)
{
	char	c;

	if (n >= 10)
		ft_put_number(n / 10);
	c = '0' + n % 10;
	write(1, &c, 1);
}

void	ft_triangle_v2(int number)
{
	int	x;
	int	i;

	x = 0;
	while (x <= number)
	{
		i = 0;
		while (i <= x)
		{
			ft_put_number(i);
			i = i + 1;
		}
		if (x < number)
			write(1, "\n", 1);
		x = x + 1;
	}
}
