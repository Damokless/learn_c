#include <unistd.h>

void	recursive_loop(int depth, int position, char string_of_int[10], int index)
{
	if (depth > 1) {
	
	} else {
		while (index < 10) {
			string_of_int[position] = index + '0';
			write(1, index, 1);
		}
	}
}

void	ft_print_combn(int n)
{
	char string_of_int[10];
	int index;
	int position;
	index = 0;
	position = 0;
	recursive_loop(n, position, string_of_int, index);
}


int	main(void)
{
	ft_print_combn(2);
}