#include <unistd.h>

static void	ft_print_quote(void)
{
	write(1, "Savoir, c'est pouvoir.\n", 23);
}

void	ft_print_more(int number)
{
	int	i;

	i = 0;
	while (i < number)
	{
		ft_print_quote();
		i = i + 1;
	}
}
