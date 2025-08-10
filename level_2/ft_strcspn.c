#include <stdio.h>
#include <string.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	int	i = 0;
	int	j = 0;

	while (s[i])
	{
		j = 0;
		while (reject[j])
		{
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;
	}
	return (i);
}
int	main()
{
	char	*s = "Hello word!";
	printf("%lu\n", strcspn(s, "elloJ"));
	printf("%lu\n", ft_strcspn(s, "elloJ"));
	printf("%lu\n", strcspn(s, "JStyud"));
	printf("%lu\n", ft_strcspn(s, "JStyud"));
	//printf("%lu\n", strcspn(s, " "));
}