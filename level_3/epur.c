#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;
	int j = 0;

	if (ac == 2)
	{
		while (av[1][j])
			j++;
		while (av[1][j - 1] == ' ' || av[1][j - 1] == '\t')
			j--;
		while (av[1][i])
		{
			while (av[1][i] == ' ' || av[1][i] == '\t')
				i++;
			while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
			{
				write(1, &av[1][i], 1);
				i++;
			}
			if (i < j)
				write (1, " ", 1);
		}
	}
	write(1, "\n", 1);
}

// int	main (int ac, char **av)
// {
// 	int	i = 0;
// 	int	j = 0;
// 	char	*s;

// 	s = av[1];
// 	if (ac == 2)
// 	{
// 		while (s[j])
// 			j++;
// 		while (s[j - 1] <= 32)
// 			j--;
// 		while (s[i])
// 		{
// 			if (s[i] > 32)
// 			{
// 				while (s[i] > 32)
// 					write (1, &s[i++], 1);
// 				if (i != j) // j apunta al último caracter
// 					write (1, " ", 1);
// 			}
// 			if (s[i]) //proteger el '\'
// 				i++;
// 		}
// 	}
// 	write (1, "\n", 1);
// }