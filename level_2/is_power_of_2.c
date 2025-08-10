#include <stdio.h>

int	    is_power_of_2(unsigned int n)
{
	int	test = 1;

	while (test <= n)
	{
		if (test == n)
			return (1);
		test = test * 2;
	}
	return (0);
}
int	main()
{
	printf("%d|n", is_power_of_2(128));
	return (0);
}