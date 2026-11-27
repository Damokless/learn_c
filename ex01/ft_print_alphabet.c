#include <unistd.h>

void	ft_print_alphabet(void)
{
	static char	alphabet[27] = "abcdefghijklmnopqrstuvwxyz";

	write(1, &alphabet, 26);
}

int	main(void)
{
	ft_print_alphabet();
}
