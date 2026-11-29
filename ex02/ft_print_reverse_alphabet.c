#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	latest_letter_of_alphabet;

	latest_letter_of_alphabet = 'z';
	while (latest_letter_of_alphabet >= 'a')
	{
		write(1, &latest_letter_of_alphabet, 1);
		latest_letter_of_alphabet--;
	}
}

int	main(void)
{
	ft_print_reverse_alphabet();
}
