#include <unistd.h>

void	display_int(int is_negative, int copy_nb, int index, char int_string[])
{
	while (copy_nb != 0 || index == 0)
	{
		if (is_negative == 1)
		{
			int_string[index] = (copy_nb % 10) * -1 + '0';
		}
		else
		{
			int_string[index] = copy_nb % 10 + '0';
		}
		index++;
		copy_nb /= 10;
	}
	if (is_negative == 1)
	{
		write(1, "-", 1);
	}
	while (index > 0)
	{
		index--;
		write(1, &int_string[index], 1);
	}
}

void	ft_putnbr(int nb)
{
	char	string_of_int[12];
	int		index;
	int		copy_nb;
	int		is_negative;

	index = 0;
	copy_nb = nb;
	is_negative = 0;
	if (copy_nb < 0)
	{
		is_negative = 1;
	}
	display_int(is_negative, copy_nb, index, string_of_int);
}

int	main(void)
{
	ft_putnbr(-2147483648);
}
