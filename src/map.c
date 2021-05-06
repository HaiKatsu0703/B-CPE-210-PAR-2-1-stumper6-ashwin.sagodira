/*
** EPITECH PROJECT, 2020
** stumper_6
** File description:
** create_game->map
*/

#include "stumper.h"
#include <stdlib.h>
#include <stdio.h>

char **create_map(int width, int height, game_t *game)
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
	char *line_two = malloc(sizeof(char) * width + 2);
	line_two[0] = '|';
	for (pos = 1; pos < width; ++pos)
	    line_two[pos] = '.';
	line_two[pos] = '|';
	line_two[pos + 1] = '\0';
	map[count] = line_two;
	count++;
    }
    map[count] = line;
    map[count + 1] = NULL;
    return map;
}

void print_map(char **map)
{
    for (int i = 0; map[i] != NULL; ++i) {
	    printf("%s\n", map[i]);
    }
}