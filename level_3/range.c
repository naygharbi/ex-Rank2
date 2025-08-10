#include <stdlib.h>
#include <stdio.h>

int *ft_range(int start, int end)
{
	int	i = 0;
	int	*range; // mátriz o array donde voy a poner mis números
	int	rango = start - end; // la cantidad de números que hay entre start y end

	if (rango < 0)
		rango *= -1;
	range = malloc((rango + 1) * 4); //rango++;
	if (range == NULL)
		return (NULL);
	while (i <= rango)
	{
		range[i] = start; //rellenar la matriz o el indx con sus %d respectivo según mi start 
		if (start < end)
			start++;
		else
			start--;
		i++;
	}
	return (range); //devolver la matriz
}
int	main()
{
	int	i = 0;
	int start = 1;
	int	end	= -4;
	int	*range = ft_range(start, end);
	int	rango = start - end;

	if (rango < 0)
		rango *= -1;
	while (i <= rango)
		printf("%d ", range[i++]);
	printf("\n");
}