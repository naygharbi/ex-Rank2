#include <unistd.h>

void	check(char *str, char *a)
{
	int	i = 0;

	while (str[i])
	{
		if (a[str[i]] == 0)
		{
			a[str[i]] = 1;
			write(1, &str[i], 1);
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	char	a[256] = {0};

	if (ac == 3)
	{
	check(av[1], a);
	check(av[2], a);
	}
	write(1, "\n", 1);
}

