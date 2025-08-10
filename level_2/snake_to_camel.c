#include <unistd.h>

int main (int ac, char **av)
{
	if (ac == 2)
	{
		int	i = 0;
		char	*str = av[1];

		while (str[i])
		{
			if(str[i] == '_')
			{
				i++;
				str[i] = str[i] - ('a' - 'A');
			}
			write (1, &str[i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
}