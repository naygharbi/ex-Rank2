#include <stdlib.h>
#include <stdio.h>

int	main(int ac, char **av)
{
	if (ac == 2)
	{
		int	nbr;
		int	div = 2;
		
		nbr = atoi(av[1]);
		if (nbr == 1)
			printf("1");
		while (nbr > 1)
		{
			if (nbr % div == 0) // probar si nbr es divisible
			{
				printf("%d", div); // escribo el divisor
				nbr = nbr / div; // divido mi nbr
				div = 2; // lo resetea-> la pregunta se hace varias veces
				if (nbr != 1)
					printf("*");
			}
			else
				div++; // si no es dividible voy al siguinte
		}
		printf("\n");
	}
}