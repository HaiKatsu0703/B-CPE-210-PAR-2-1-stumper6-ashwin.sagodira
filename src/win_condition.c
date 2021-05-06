/*
** EPITECH PROJECT, 2021
** duo stumper
** File description:
** win condition files
*/

#include "stumper.h"
#include <stdlib.h>

void check_lines(char **map, int x, int y, game_t *game)
{
    if (map[y + 1][x] == game->char_one && map[y + 2][x] == game->char_one
        && map[y+3][x] == game->char_one)
	exit(0);
    if (map[y + 1][x + 1] == game->char_one && map[y + 1][x + 2] == 
        game->char_one && map[y + 1][x + 3] == game->char_one)
	exit(0);
    if (map[y + 1][x] == game->char_two && map[y + 2][x] == game->char_two
        && map[y+3][x] == game->char_two)
	exit(0);
    if (map[y + 1][x + 1] == game->char_two && map[y + 1][x + 2] == 
        game->char_two && map[y + 1][x + 3] == game->char_two)
	exit(0);
}

int check_if_finish(char **map, game_t *game)
{
    for (int i = 1; i < game->height; ++i)
	for (int j = 1; j < game->width; ++j)
	    map[i][j] == game->char_one || map[i][j] == game->char_two ?
                check_lines(map, j, i, game): 0;
    return 0;
}
