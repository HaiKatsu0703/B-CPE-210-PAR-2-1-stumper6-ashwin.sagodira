/*
** EPITECH PROJECT, 2020
** stumper_6
** File description:
** create_map
*/

#include <stdlib.h>
#include <stdio.h>

char **create_map(int width, int height)
{
    int count = 0;
    int pos = 0;
    char **map = malloc(sizeof(char *) * (width + 2) * (height + 2));
    char *line = malloc(sizeof(char) * width + 2);

    for(int i = 0; i < width + 1; ++i)
	line[i] = '+';
    line[width + 1] = '\0';
    map[count] = line;
    count++;
    for (int i = 0; i != height + 1; ++i) {
	char *line = malloc(sizeof(char) * width + 2);
	line[0] = '|';
	for (pos = 1; pos < width; ++pos)
	    line[pos] = '.';
	line[pos] = '|';
	line[pos + 1] = '\0';
	map[count] = line;
	count++;
    }
    map[count] = line;
    map[count + 1] = NULL;
    return map;
}



int main (int ac, char **av)
{
    char **map = create_map(atoi(av[1]), atoi(av[2]));
    for (int i = 0; map[i] != NULL; ++i) {
	printf(map[i]);
	printf("\n");
    }
    return 0;
}
