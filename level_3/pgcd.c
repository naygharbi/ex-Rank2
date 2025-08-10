#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int	pgcd(int a, int b)
{
	int	min;
	int	i = 1;
	int	res = 1;

	if (a > b)
		min = b;
	else
		min = a;
	while (i <= min)
	{
		if (a % i == 0 && b % i == 0)
			res = i;
		i++;
	}
	return (res);
}

int	main(int ac, char **av)
{
	int	i;
	int	j;

	if (ac == 3)
	{
		i = atoi(av[1]);
		j = atoi(av[2]);
		if (i > 0 && j > 0)
			printf("%d", pgcd(i, j));
	}
	printf("\n"); 
}