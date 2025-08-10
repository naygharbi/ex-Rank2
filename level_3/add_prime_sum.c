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
	while (c[i] >= '0' && c[i] <= '9') //? c[i]!='\0'
	{
		res = res * 10 + c[i] - '0';
		i++;
	}
	return (res * sgn);
}

int	ft_is_prime(int	nbr)
{
	int	i = 2;
	
	if (nbr <= 1)
		return (0);
	while (i < nbr)
	{
		if (nbr % i == 0) //n es primo si i{2-(n-1)} cumple que n % i != 0
			return (0);
		i++;
	}
	return (1);
}

int main(int ac, char **av)
{
	int	i = 2;
	int	convert = 0;
	int	res = 0;

	if (ac == 2)
	{
		convert = ft_atoi(av[1]);
		while (i <= convert)
		{
			if (ft_is_prime(i)) //si todos mis números son primos
				res = res + i; //voy a sumar todos los números primos
			i++;
		}
	}
	put_nbr(res);
	write(1, "\n", 1);
	return (0);
}