/*
** EPITECH PROJECT, 2021
** duo stumper 6
** File description:
** game loop
*/

#include "stumper.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

void init_game(char **av, game_t *game)
{
    game->char_one = 'X';
    game->char_two = 'O';
    game->key = '#';
    game->width = 7;
    game->height = 6;
    game->is_turn_ok = 0;

    for (int i = 0; av[i] != NULL; ++i) {
        if (strcmp(av[i], "-p1") == 0)
            game->char_one = av[i + 1][0];
        if (strcmp(av[i], "-p2") == 0)
            game->char_two = av[i + 1][0];
        if (strcmp(av[i], "-a") == 0)
            game->key = av[i + 1][0];
        if (strcmp(av[i], "-w") == 0)
            game->width = atoi(av[i + 1]);
        if (strcmp(av[i], "-h") == 0)
            game->height = atoi(av[i + 1]);
    }
}

static char **player_action(char **map, int move, int player, game_t *game)
{
    if (player == 1)
	for (int i = game->height; i > 0; --i) {
	    if (map[i][move] == '.') {
		map[i][move] = game->char_one;
		break;
	    }
	}
    if (player == 2)
	for (int i = game->height; i > 0; --i) {
	    if (map[i][move] == '.') {
		map[i][move] = game->char_two;
		break;
	    }
	}
    return map;
}

void is_good_value(char **map, game_t *game, char *p_one, char *p_two)
{
    int player_one = atoi(p_one);
    int player_two = atoi(p_two);

    if (player_one == 5)
        game->is_turn_ok++;
    if (player_two == 3)
        game->is_turn_ok--;
}

void game_loop(char **map, game_t *game)
{
    char *get_one = NULL;
    char *get_two = NULL;

    while (1) {
        print_map(map);
        get_one = getline_player_one(game);
        player_action(map, atoi(get_one), 1, game);
        check_if_finish(map, game);
        print_map(map);
        get_two = getline_player_two(game);
        player_action(map, atoi(get_two), 2, game);
        check_if_finish(map, game);
    }
}

