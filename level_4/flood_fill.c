//#pragma once (en el *.h)

void	fill(char **tab, t_point size, int x, int y, char c)
{
	if (x < 0 || y < 0 || x >= size.x
		|| y >= size.y || tab[x][y] != c) // compruebo los limites de tab y que el caracter sea igual al del comienzo
		return ;
	tab[x][y] = 'F';
	fill(tab, size, x - 1, y, c);
	fill(tab, size, x + 1, y, c);
	fill(tab, size, x, y - 1, c);
	fill(tab, size, x, y + 1, c);
}
void  flood_fill(char **tab, t_point size, t_point begin)
{
	char	c;
	
	c = tab[begin.x][begin.y];
	fill(tab, size, begin.x, begin.y, c);
}