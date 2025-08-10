#include <unistd.h>

void	print_aux(char *str)
{
	int	i = 0;

	while (str[i] > 32)
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main (int ac, char **av)
{
	if (ac == 2)
	{
		int	i = 0;
		int	j = 0; //para guardar el index de mi 1ra palabra
		char	*s;

		s = av[1];
		while (s[i])
			i++;
		while (s[j] && (s[j] == ' ' || s[j] == '\t')) // con j estoy saltando los espacios antes de la 1era palabra
			j++;
		// while (s[i] == '\0' || s[i] == ' ' || s[i] == '\t')
		// 	i--;
		while (i >= 0)
		{
			if ((s[i - 1] == ' ' || s[i - 1] == '\t' || i == 0) 
				&& (s[i] > 32))
			{
				print_aux(&s[i]); // se pasa la dirección del 1 caracter de la palabra
				if (i != j) //porque cuando i = j no voy a escribir ' ' y va a llegar hasta mi 1 palabra
					write(1, " ", 1);
			}
			i--;
		}	
	}
	write (1, "\n", 1);
}