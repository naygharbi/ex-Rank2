#include <unistd.h>

void	check(char *s1, char *s2)
{
	int	i = 0;
	int	j = 0;
	char a[256] = {0};
	
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j]
				&& a[s1[i]] == 0)
			{
				write(1, &s1[i], 1);
				a[s1[i]] = 1;
			}
			j++;
		}
		i++;
	}
}
int	main(int ac, char **av)
{
	if (ac == 3)
	{
		check(av[1], av[2]);
	}
	write(1, "\n", 1);
}

// str1 = "holas hola"
// str2 = "adios h y h"

// a[h] == 0 && a[a] == 0;

// // 2 condiciones
// // 1. str1[i] está en str2 &&
// // 2. a[str1[i]] == 0	<-- me dice si está escrito o no
// //	a. Voy a escribir el caracter str1[i]
// //	b. a[str1[i]] = 1;

// a[str1[i]] && a[str2[i]] == 1