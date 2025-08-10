#include <unistd.h>

int	main(int ac, char **av)
{
	int	i = 0;
	char	*s;

	if (ac == 2)
	{
		s = av[1];
		while (s[i])
		{
			if (s[i] && s[i] >= 'a' && s[i] <= 'z')
				s[i] = 'z' - (s[i] - 'a');
			else if (s[i] && s[i] >= 'A' && s[i] <= 'Z')
				s[i] = 'Z' - (s[i] - 'A');
			write(1, &s[i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
}
