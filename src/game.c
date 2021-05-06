/*
** EPITECH PROJECT, 2021
** duo stumper 6
** File description:
** game loop
*/

#include "stumper.h"
#include <stddef.h>

int init_game(char **av, p_one_t *p_one, p_two_t *p_two, game_t *game)
{
    p_one->c = 'X';
    p_two->c = 'O';
    game->c = '#';

    for (int i = 0; av[i] != NULL; ++i) {
        if (strcmp(av[i], "-p1") == 0)
            p_one->c = av[i + 1][0];
        if (strcmp(av[i], "-p2") == 0)
            p_two->c = av[i + 1][0];
        if (strcmp(av[i], "-a") == 0)
            game->c = av[i + 1][0];
        if (strcmp(av[i], "-w") == 0);
        if (strcmp(av[i], "-h") == 0);
    }
}

void game_loop(p_one_t *player_one, p_two_t *player_two)
{
    while (1) {
        getline_player_one(player_one);
        getline_player_two(player_two);
    }
}