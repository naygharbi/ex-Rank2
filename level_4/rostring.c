#include <unistd.h>

// int	main (int ac, char **av)
// {
// 	if (ac > 1)
// 	{
// 		int	i = 0; //para guardar el indx de 1era palabra
// 		int	j = 0; //para recorrer el resto de las palabras
// 		char	*s;

// 		s = av[1];
// 		while (s[i] && s[i] <= 32) //el '\0' está contemplado o cubierto en >32
// 			i++;
// 		j = i;
// 		while (s[j] > 32) //solo saltar mi 1era palabra porque todavia no lo quiero escribirla
// 			j++;
// 		while (s[j])
// 		{
// 			if (s[j] > 32) //estoy comprobando si s[j] es !=' '
// 			{
// 				while (s[j] > 32) //estoy iterando cada palabra
// 					write(1, &s[j++], 1); //estoy escribiendo mi s[j] sin ' '
// 				write(1, " ", 1); //estoy escribiendo el ' '
// 			}
// 			if (s[j]) //protección del '\0' 
// 				j++;
// 		}
// 		while (s[i] > 32)
// 			write(1, &s[i++], 1);
// 	}
// 	write(1, "\n", 1);
// }

int main(int ac, char **av)
{
	int	i = 0;
	int	j = 0;
	char	*s;

	s = av[1];
	if (ac > 1)
	{
		while (s[i] && s[i] <= 32)
			i++;
		j = i;
		while (s[j] > 32)
			j++;
		while (s[j])
		{
			if (s[j] && s[j] > 32)
			{
				while (s[j] && s[j] > 32)
					write(1, &s[j++], 1);
				write(1, " ", 1);
			}
			if (s[j])
			j++;	
		}
		while (s[i] > 32)
			write(1, &s[i++], 1);
	}
	write(1, "\n", 1);
}