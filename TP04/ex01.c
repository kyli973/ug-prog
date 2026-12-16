#include <unistd.h>

static char	ft_get_char(int col, int row, int x, int y)
{
	if (row == 0)
	{
		if (col == 0)
			return ('/');
		if (col == x - 1)
			return ('\\');
		return ('*');
	}
	if (row == y - 1)
	{
		if (col == 0)
			return ('\\');
		if (col == x - 1)
			return ('/');
		return ('*');
	}
	if (col == 0 || col == x - 1)
		return ('*');
	return (' ');
}

void	ft_square_two(int x, int y)
{
	int		row;
	int		col;
	char	c;

	if (x <= 0 || y <= 0)
		return ;
	row = 0;
	while (row < y)
	{
		col = 0;
		while (col < x)
		{
			c = ft_get_char(col, row, x, y);
			write(1, &c, 1);
			col = col + 1;
		}
		write(1, "\n", 1);
		row = row + 1;
	}
}
