#include <unistd.h>

void	ft_putstr(char *s)
{
	while (*s)
	{
		write(1, s, 1);
		s++;
	}
}
int	wdmatch(char *s1, char *s2)
{
	int	i = 0;
	int	j = 0;
	while (s1[i] && s2[j]) // (*s1 && *s2) sin usar indices
	{
		if (s1[i] == s2[j])
			i++;
		j++;
	}
	return (!s1[i]); // "comprobar si ha llegado hasta el '\0'"
}

int main (int ac, char **av)
{
	if (ac == 3)
	{
		if (wdmatch(av[1], av[2]))
			ft_putstr(av[1]);
	}
	write (1, "\n", 1);
}