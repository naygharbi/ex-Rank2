#include <unistd.h>
#include <stdio.h>

int		max(int* tab, unsigned int len)
{
	int	i;
	int	tmp;

	if (len == 0)
		return (0);
	i = 0;
	tmp = tab[i];
	while (i < len)
	{
		if(tab[i] < tab[i+1])
			tmp = tab[i+1];
		i++;
	}
	return(tmp);
}
int	main()
{
	int test1[] = {3, 7, 2, 9, 1};
	printf("Mayor: %d\n", max(test1, 5));
    
    // Ejemplo 2: Array vacío
    printf("Array vacío: %d\n", max(NULL, 0));
    
    // Ejemplo 3: Un solo elemento
    int test2[] = {42};
    printf("Un elemento: %d\n", max(test2, 1));
    
    return (0);
}