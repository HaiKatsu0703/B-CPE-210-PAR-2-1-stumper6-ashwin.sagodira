/*
** EPITECH PROJECT, 2021
** duo stumper
** File description:
** win condition files
*/

#include "stumper.h"
#include <stdlib.h>
#include <stdio.h>

static void player_two_win(char **map, int x, int y, game_t *game)
{
    if (game->victory == 3) {
        for (int i = 0; i < 4; ++i, ++y)
            map[y][x] = '#';
        print_map(map);
        printf("Congrats, player %c won!\n", game->char_two);
        my_free(map, game);
        exit(0);
    }
    if (game->victory == 4) {
        for (int i = 0; i < 4; ++i, ++x)
            map[y + 1][x] = '#';
        print_map(map);
        printf("Congrats, player %c won!\n", game->char_two);
        my_free(map, game);
        exit(0);
    }
}

static void player_win(char **map, int x, int y, game_t *game)
{
    if (game->victory == 1) {
        for (int i = 0; i < 4; ++i, ++y)
            map[y][x] = '#';
        print_map(map);
        printf("Congrats, player %c won!\n", game->char_one);
        my_free(map, game);
    }
    if (game->victory == 2) {
        for (int i = 0; i < 4; ++i, ++x)
            map[y + 1][x] = '#';
        print_map(map);
        printf("Congrats, player %c won!\n", game->char_one);
        my_free(map, game);
    }
    player_two_win(map, x, y, game);
    exit(0);
}

void check_lines_player_two(char **map, int x, int y, game_t *game)
{
    if (map[y + 1][x] == game->char_two && map[y + 2][x] == game->char_two
        && map[y + 3][x] == game->char_two) {
        game->victory = 3;
	player_win(map, x, y, game);
    }
    if (map[y + 1][x] == game->char_two &&
        map[y + 1][x + 1] == game->char_two && map[y + 1][x + 2] == 
        game->char_two && map[y + 1][x + 3] == game->char_two) {
        game->victory = 4;
        player_win(map, x, y, game);
    }
}

void check_lines(char **map, int x, int y, game_t *game)
{
    if (map[y + 1][x] == game->char_one && map[y + 2][x] == game->char_one
        && map[y + 3][x] == game->char_one) {
        game->victory = 1;
	player_win(map, x, y, game);
    }
    if (map[y + 1][x + 1] == game->char_one && map[y + 1][x + 2] == 
        game->char_one && map[y + 1][x + 3] == game->char_one) {
        game->victory = 2;
        player_win(map, x, y, game);
    }
    check_lines_player_two(map, x, y, game);
}

int check_if_finish(char **map, game_t *game)
{
    for (int i = 1; i < game->height; ++i)
	for (int j = 1; j < game->width; ++j) {
            map[i][j] == game->char_one ?
                check_lines(map, j, i, game): 0;
            map[i][j] == game->char_two ?
                check_lines(map, j, i, game): 0;
        }
    return 0;
}
