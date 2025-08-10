#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	len_nbr(int nbr)
{
	int	i = 0;
	
	if (nbr <= 0)
		i++;
	while (nbr != 0)
	{
		nbr = (nbr / 10);
		i++;
	}
	return (i);
}
char *ft_itoa(int nbr)
{
	int	len = len_nbr(nbr);
	long	tmp = nbr; /////////////
	char	*itoa;

	itoa = malloc(len + 1);
	if (itoa == NULL)
		return (NULL);
	itoa[len] = '\0';
	if (tmp < 0)
	{	
		itoa[0] = '-';
		tmp *= -1;
	}
	else if (tmp == 0)
		itoa[0] = '0';
	while (tmp != 0)
	{
		len--;
		itoa[len] = (tmp % 10) + '0';
		tmp /= 10;
	}
	return itoa;
}

int	main ()
{
	char *itoa;
	long	example = -2147483648;

	itoa = ft_itoa(-2147483648);
	printf("%s, %ld\n", itoa, example * -1);
}
