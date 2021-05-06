/*
** EPITECH PROJECT, 2020
** stumper_6
** File description:
** create_game->map
*/

#include "stumper.h"
#include <stdlib.h>
#include <stdio.h>

void my_free(char **map, game_t *game)
{
    for (int i = 0; map[i] != NULL; ++i)
        free(map[i]);
    free(map);
}

void print_middle_map(game_t *game, char **map, int count, int pos)
{
    for (int i = 0; i < game->height; ++i) {
        char *line_two = malloc(sizeof(char) * game->width + 3);
        line_two[0] = '|';
        for (pos = 1; pos <= game->width; ++pos)
            line_two[pos] = '.';
        line_two[pos] = '|';
        line_two[pos + 1] = '\0';
        map[count] = line_two;
        count++;
    }
}

char **create_map(game_t *game)
{
    int count = 0;
    int pos = 0;
    char **map = malloc(sizeof(char *) * (game->width + 3) * (game->height + 3));
    char *line = malloc(sizeof(char) * game->width + 3);

    for (int i = 0; i <= game->width + 2; ++i)
	    line[i] = '+';
    line[game->width + 2] = '\0';
    map[count] = line;
    count++;
    for (int i = 0; i < game->height; ++i) {
        char *line_two = malloc(sizeof(char) * game->width + 3);
        line_two[0] = '|';
        for (pos = 1; pos <= game->width; ++pos)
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
