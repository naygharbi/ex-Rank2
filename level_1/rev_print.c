#include <unistd.h>
#include <stdio.h>

char	*rev(char *s)
{
	int	i = 0;

	while (s[i])
		i++;
	while (i >= 0)
	{
		write(1, &s[i], 1);
		i--;
	}
	return(s);
}
int	main(int ac, char **av)
{
	if (ac == 2)
	{
		rev(av[1]);
	}
	write (1, "\n", 1);
	return(0);
}