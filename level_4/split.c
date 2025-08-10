#include <stdlib.h>
#include <stdio.h>

char	*extract_word(char	*str) // str[i] es un caracter char
{
	int	i = 0;
	char	*extract;
	
	while (str[i] > 32)
		i++;           // voy a guardar solo mi 1era palabra
	extract = malloc(sizeof(char) * i + 1); // voy a guardar caracteres no *
	if (extract == NULL)
		return (NULL);
	extract[i] = '\0'; // extract guarda caracteres
	while (i >= 0)
	{
		i--;
		extract[i] = str[i];
	}
	return (extract);
}

char    **ft_split(char *str)
{
	int	i = 0;
	int	j;			//para el split
	int	count = 0; //para las palabras
	char	**split;

	while (str[i])
	{
		if (str[i] > 32) //voy a sumar una vez contador
			count++;
		while (str[i] > 32) // saltar las caracteres de mis plabras
			i++;
		i++;
	}
	split = malloc(sizeof(char*) * (count + 1)); //malloc separa bytes
	if (split == NULL)
		return (NULL);
	split[count] = NULL; //split guarda ** por eso no ponemos'\0'
	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] > 32)
		{
			split[j++] = extract_word(&str[i]); // envia la porción o el iniciio de la cadena a extraer
			while (str[i] > 32) // saltarme cada palabra 
				i++;
		}
		i++;
	}
	return (split);
}
int	main()
{
	char	**res;
	int		i = 0;

	res = ft_split("Hola Mi Nay!");
	while (res[i])
	{
		printf("%s\n", res[i]);
		i++;
	}
	return (0);
}