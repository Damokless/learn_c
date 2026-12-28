#include <unistd.h>

void	display_comb(int two_digit_1, int two_digit_2)
{
	char	display_combs[5];

	display_combs[0] = two_digit_1 / 10 + '0';
	display_combs[1] = two_digit_1 % 10 + '0';
	display_combs[2] = ' ';
	display_combs[3] = two_digit_2 / 10 + '0';
	display_combs[4] = two_digit_2 % 10 + '0';
	write(1, display_combs, 5);
	if (two_digit_1 < 98)
	{
		write(1, ", ", 2);
	}
}

void	ft_print_comb2(void)
{
	int	first_two_digit;
	int	second_two_digit;

	first_two_digit = 0;
	second_two_digit = 0;
	while (first_two_digit <= 99)
	{
		while (second_two_digit <= 99)
		{
			if (first_two_digit < second_two_digit)
			{
				display_comb(first_two_digit, second_two_digit);
			}
			second_two_digit++;
		}
		second_two_digit = 0;
		first_two_digit++;
	}
}

int	main(void)
{
	ft_print_comb2();
}
