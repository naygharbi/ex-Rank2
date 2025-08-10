#include <stdio.h>
#include <string.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	int	i = 0;
	int	j = 0;

	while (s[i])
	{
		j = 0;
		while (accept[j])
		{
			if (accept[j] == s[i])
				break;
			j++;
		}
		if (accept[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

int	main()
{
	char	*s = "Hello world!";
	printf("%ld\n", strspn(s, "Helo wrd!"));
	printf("%ld\n", ft_strspn(s, "Helo wrd!"));
	printf("%ld\n", strspn(s, " "));

}