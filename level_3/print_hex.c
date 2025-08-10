#include <unistd.h>

void put_nbr(int nbr)
{
	if (nbr > 15)
		put_nbr(nbr / 16);
	write(1, &"0123456789abcdef"[nbr % 16], 1);
}

int	ft_atoi(char *c)
{
	int	i = 0;
	int	res = 0;
	int	sgn = 1;

	if (c[i] == '-')
	{
		i++;
		sgn = sgn *(-1);
	}
	while (c[i] >= '0' && c[i] <= '9')
	{
		res = res * 10 + c[i] - '0';
		i++;
	}
	return (res * sgn);
}


int	main(int ac, char **av)
{
	if (ac == 2)
	{
		put_nbr(ft_atoi(av[1]));
	}
	write(1, "\n", 1);
}