#include <unistd.h>

int	expand(char *str)
{
	int	i = 0;
	int	count = 0;

	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i] && str[i] != ' ' && str[i] != '\t')
		{
			if (count != 0)
				write(1, "   ", 3);
			while (str[i] && str[i] != ' ' && str[i] != '\t')
			{
				write(1, &str[i], 1);
				i++;
			}
			count++;
		}
	}
}
int	main(int ac, char **av)
{
	if (ac == 2)
	{
		expand(av[1]);
	}
	write(1, "\n", 1);
}