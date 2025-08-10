#include <unistd.h>

void ft_str_capitalizer(char *str)
{
	int	i = 0;

	if (str[i] >= 'a' && str[i] <= 'z')
	{
		char c = str[i++] - 32;
		write(1, &c, 1);
	}
	while (str[i])
	{
		if (str[i] && str[i - 1] == ' ')
		{
			char c = str[i] - 32;
			if (str[i] >= 'a' && str[i] <= 'z')
				write(1, &c, 1);
			else
				write(1, &str[i], 1);
		}
		else if (str[i] >= 'A' && str[i] <= 'Z')
		{
			char c = str[i] + 32;
			write(1, &c, 1);
		}
		else
			write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

int	main (int ac, char **av)
{
	int	i = 1;

	if (ac > 1)
	{
		while (i < ac)
			ft_str_capitalizer(av[i++]);
	}
	else
		write(1, "\n", 1);

}