#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	first_letter_of_alphabet;

	first_letter_of_alphabet = 'a';
	while (first_letter_of_alphabet <= 'z')
	{
		write(1, &first_letter_of_alphabet, 1);
		first_letter_of_alphabet++;
	}
}

int	main(void)
{
	ft_print_alphabet();
}
