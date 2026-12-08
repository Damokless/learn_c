#include <unistd.h>
void ft_putnbr(int nb)
{
	char string[12];
	int copy_nb;
	int string_index;

	copy_nb = nb;
	string_index = 0;
	if (copy_nb < 0) {
		copy_nb = -copy_nb;
	}
	while (copy_nb > 0) {
		string[string_index] = copy_nb % 10 + '0';
		copy_nb /= 10;
		string_index++;
	}
	string[string_index + 1] = '\0';
	write(1, string, 12);
	write(1, "\n", 1);
}

int	main(void)
{
	ft_putnbr(42);
	ft_putnbr(5);
	ft_putnbr(-1);
	ft_putnbr(-10);
	ft_putnbr(-1000);
	ft_putnbr(2147483647);
	ft_putnbr(-2147483647);
}