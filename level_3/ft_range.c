#include <stdlib.h>

int *ft_range(int start, int end)
{
	int	rango;
	int	*range;
	int	i = 0;

	rango = start - end;
	if (rango < 0)
		rango = rango * - 1;
	rango += 1;
	range = malloc(rango * 4);
	if (range == NULL)
		return (NULL);
	while (i < rango)
	{
		range[i] = start;
		if (start < end)
			start++;
		else
			start--;
		i++;
	}
	return (range);
}

int *ft_rrange(int start, int end)
{
	int	rango;
	int	*arr;
	int	i;

	rango = start - end;
	if (rango < 0)
		rango = rango * - 1;
	rango += 1;
	arr = malloc(rango * 4);
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < rango)
	{
		arr[i] = end;
		if (start < end)
			end--;
		else
			end++;
		i++;
	}
	return (arr);
}