#include <unistd.h>

void	put_nbr(int nbr)
{
	if (nbr > 9)
		put_nbr(nbr / 10);
	write(1, &"0123456789"[nbr % 10], 1);
}
int	main (int ac, char **av)
{
	put_nbr(ac - 1);
	write(1, "\n", 1);
}