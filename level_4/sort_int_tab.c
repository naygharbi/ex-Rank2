

void sort_int_tab(int *tab, unsigned int size) //con indx se puede iterar
{
	int	i = 0;
	int	tmp;

	while (i < size)
	{
		if (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0; 
		}
		else
			i++;
	}
}