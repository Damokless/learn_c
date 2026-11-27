#include <unistd.h>

char	g_alphabet[27] = "abcdefghijklmnopqrstuvwxyz";

void	ft_print_alphabet(void)
{
	write(1, &g_alphabet, 26);
}

int	main(void)
{
	ft_print_alphabet();
}
