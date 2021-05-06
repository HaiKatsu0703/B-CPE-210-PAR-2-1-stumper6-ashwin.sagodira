/*
** EPITECH PROJECT, 2020
** duo stumper
** File description:
** stumper.h
*/

#ifndef STUMPER_H_
# define STUMPER_H_

#include "struct.h"

/* Static Const Values */

static const int good = 0;
static const int fail = 1;
static const int error = 84;
static const int mal = 1;
static const int max_args = 11;


/* Stumper prototypes */

char *getline_player_one(game_t *game);
char *getline_player_two(game_t *game);
void init_game(char **av, game_t *game);
char **create_map(game_t *game);
void print_map(char **map);
void game_loop(char **map, game_t *game);
int check_if_finish(char **map, game_t *game);
void my_free(char **map, game_t *game);

#endif
