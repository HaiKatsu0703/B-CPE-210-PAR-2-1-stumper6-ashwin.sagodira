int check_lines(char **map, int x, int y)
{
    if (map[y++][x] == 'X' && map[y++][x] == 'X' && map[y++][x] == 'X')
	exit(0);
    if (map[y--][x] == 'X' && map[y--][x] == 'X' && map[y--][x] == 'X')
	exit(0);
    if (map[y][x++] == 'X' && map[y][x++] == 'X' && map[y][x++] == 'X')
	exit(0);
    if (map[y][x--] == 'X' && map[y][x--] == 'X' && map[y][x--] == 'X')
	exit(0);

    if (map[y++][x] == 'o' && map[y++][x] == 'o' && map[y++][x] == 'o')
	exit(0);
    if (map[y--][x] == 'o' && map[y--][x] == 'o' && map[y--][x] == 'o')
	exit(0);
    if (map[y][x++] == 'o' && map[y][x++] == 'o' && map[y][x++] == 'o')
	exit(0);
    if (map[y][x--] == 'o' && map[y][x--] == 'o' && map[y][x--] == 'o')
	exit(0);
}

int check_if_finish(char **map)
{
    for (int i = 1; i < 7; ++i) {
	for (int j = 1; j < 8; ++j) {
	    check_lines(map, j, i);
	}
    }
}
