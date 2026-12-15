#include <unistd.h>
void ft_putnbr(int nb)
{
	char string_of_int[12];
	int index;
	int copy_nb;
	int is_negative;

	index = 0;
	copy_nb = nb;
	is_negative = 0;

	if (nb < 0) {
		is_negative = 1;
	}
	while (copy_nb != 0 || index == 0) {
		if (is_negative == 1) {
			string_of_int[index] = (copy_nb % 10) * -1 + '0';
		} else {
			string_of_int[index] = copy_nb % 10 + '0';
		}
		index++;
		copy_nb /= 10;
	}

	if (is_negative == 1) {
		write(1, "-", 1);
	}
	while (index > 0) {
		index--;
		write(1, &string_of_int[index], 1);
	}
}

int	main(void)
{
	ft_putnbr(42);
	// ft_putnbr(5);
	// ft_putnbr(0);
	// ft_putnbr(2147483647);
	// ft_putnbr(-1);
	// ft_putnbr(-5);
	// ft_putnbr(-42);
	// ft_putnbr(-305);
	// ft_putnbr(-2147483648);
}
