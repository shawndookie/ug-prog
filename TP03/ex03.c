#include <unistd.h>

static void	put_nbr(int n)
{
	char	c;

	if (n >= 10)
		put_nbr(n / 10);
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
			put_nbr(i);
			i++;
		}
		write(1, "\n", 1);
		x++;
	}
}
