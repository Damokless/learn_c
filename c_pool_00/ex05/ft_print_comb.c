#include <unistd.h>

void	check_comb(char first_digit, char second_digit, char third_digit)
{
	char	actual_comb[3];

	if (first_digit < second_digit && second_digit < third_digit)
	{
		actual_comb[0] = first_digit + '0';
		actual_comb[1] = second_digit + '0';
		actual_comb[2] = third_digit + '0';
		write(1, actual_comb, 3);
		if (first_digit != 7)
		{
			write(1, ", ", 2);
		}
	}
}

void	ft_print_comb(void)
{
	char	first_digit;
	char	second_digit;
	char	third_digit;

	first_digit = 0;
	second_digit = 0;
	third_digit = 0;
	while (first_digit <= 9)
	{
		while (second_digit <= 9)
		{
			while (third_digit <= 9)
			{
				check_comb(first_digit, second_digit, third_digit);
				third_digit++;
			}
			third_digit = 0;
			second_digit++;
		}
		second_digit = 0;
		first_digit++;
	}
}

int	main(void)
{
	ft_print_comb();
}
