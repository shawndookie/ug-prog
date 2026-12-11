#include <stdio.h>

static int	in_range(long i, long end, long step)
{
	if (step > 0)
		return (i <= end);
	return (i >= end);
}

void	ft_print_even_numbers_in_range(int start, int end)
{
	long	i;
	long	step;

	step = 2;
	if (start > end)
		step = -2;
	i = start;
	if (i % 2 != 0)
		i += step / 2;
	if (!in_range(i, end, step))
		return ;
	printf("%ld", i);
	i += step;
	while (in_range(i, end, step))
	{
		printf(" %ld", i);
		i += step;
	}
	printf("\n");
}
