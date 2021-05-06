char **create_line(char **map, int count, int pos, int height, int width)
{
    for (int i = 0; i < height; ++i) {
	char *line = malloc(sizeof(char) * width + 2);
	line[0] = '|';
	for (pos = 1; pos <= width; ++pos)
	    line[pos] = '.';
	line[pos] = '|';
	line[pos + 1] = '\0';
	map[count] = line;
	count++;
    }
    return map;
}

char **create_map(int width, int height)
{
    int count = 0;
    int pos = 0;
    char **map = malloc(sizeof(char *) * (width + 2) * (height + 2));
    char *line = malloc(sizeof(char) * width + 2);

    for(int i = 0; i <= width + 2; ++i)
	line[i] = '+';
    line[width + 2] = '\0';
    map[count] = line;
    
    count++;
    map = create_line(map, count, pos, height, width);
    count += height;
    map[count] = line;
    map[count + 1] = NULL;
    return map;
}
