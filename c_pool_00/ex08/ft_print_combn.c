#include <unistd.h>

void	recursive_loop(int depth, int position, char string_of_int[10], int min)
{
	int	index;

	if (position == depth)
	{
		write(1, string_of_int, depth);
		if (string_of_int[0] - '0' != 10 - depth)
		{
			write(1, ", ", 2);
		}
	}
	else
	{
		index = min;
		while (index <= 9)
		{
			string_of_int[position] = index + '0';
			recursive_loop(depth, position + 1, string_of_int, index + 1);
			index++;
		}
	}
}

void	ft_print_combn(int n)
{
	char	string_of_int[10];
	int		minimum;
	int		position;

	minimum = 0;
	position = 0;
	recursive_loop(n, position, string_of_int, minimum);
}

int	main(void)
{
	ft_print_combn(2);
}
