#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int	main (int ac, char **av)
{
	if (ac == 4)
	{
		int	i = atoi(av[1]);
		int	j = atoi(av[3]);
		
		if (av[2][0] == '+')
			printf("%d", i + j);
		else if (av[2][0] == '-')
			printf("%d", i - j);
		else if (av[2][0] == '*')
			printf("%d", i * j);
		else if (av[2][0] == '/')
			printf("%d", i / j);
		else
			printf("%d", i % j);	
	}
	write(1, "\n", 1);
}
