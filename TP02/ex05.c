#include <stdio.h>

static void	print_parity(int start, int end, int odd, char *label)
{
	long	i;

	i = start;
	if ((i % 2 != 0) != odd)
		i++;
	if (i > end)
		return ;
	printf("%s : ", label);
	while (i <= end)
	{
		printf("%ld", i);
		i += 2;
	}
	printf("\n");
}

void	ft_print_even_odd(int start, int end)
{
	print_parity(start, end, 0, "Even");
	print_parity(start, end, 1, "Odd");
}
