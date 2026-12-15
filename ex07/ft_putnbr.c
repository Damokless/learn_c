#include <unistd.h>
void ft_putnbr(int nb)
{
	char string_of_int[12];
	char reversed_string_of_int[12];
	int index;
	int reversed_index;
	int copy_nb;

	index = 0;
	reversed_index = 0;
	copy_nb = nb;

	while (copy_nb > 0) {
		string_of_int[index] = copy_nb % 10 + '0';
		index++;
		copy_nb /= 10;
	}
	while (index >= 0) {
	index--;
	reversed_string_of_int[reversed_index] = string_of_int[index];
	reversed_index++;
	}
	if (nb == 0) {
		reversed_string_of_int[0] = nb + '0';
		reversed_index++;
	}
	reversed_string_of_int[reversed_index] = '\0';
	write(1, reversed_string_of_int, reversed_index);
	write(1, "\n", 1);
}

int	main(void)
{
	ft_putnbr(42);
	ft_putnbr(5);
	ft_putnbr(0);
	ft_putnbr(2147483647);
	// ft_putnbr(-1);
	// ft_putnbr(-10);
	// ft_putnbr(-1000);
	// ft_putnbr(-2147483647);
}
