#include <unistd.h>

void	put_nbr (int	nbr)
{
	if (nbr > 9)
		put_nbr(nbr / 10);
	write(1, &"0123456789"[nbr % 10], 1);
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
	if (ac == 2 && ft_atoi(av[1]) >= 0)
	{
		int	i = 1;
		int	j = ft_atoi(av[1]);

		while (i <= 9)
		{
			put_nbr(i);
			write(1, " x ", 3);
			put_nbr(j);
			write(1, " = ", 3);
			put_nbr(i * j);
			write(1, "\n", 1);
			i++;
		}
		write(1, "\n", 1);
	}
}