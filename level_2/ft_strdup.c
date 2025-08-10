#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int	str_len(char *len)
{
	int	i = 0;

	while (len[i])
		i++;
	return(i);
}
char    *ft_strdup(char *src)
{
	char	*tmp;
	int		i = 0;

	tmp = malloc(str_len(src) + 1);
	if (tmp == NULL)
		return (NULL);
	while (src[i])
	{
		tmp[i] = src[i];
		i++;
	}
	tmp[i] = '\0';
	return (tmp);
}
int main ()
{
	char	*s = "Mi Santi Es Morado";
	char	*dup;

	dup = ft_strdup(s);
	printf("%s\n", s);
	printf("%s\n", dup);
	free(dup);
	return (0);
}