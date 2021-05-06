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

char *getline_player_one(p_one_t *p_one);
char *getline_player_two(p_two_t *p_two);
void game_loop(p_one_t *player_one, p_two_t *player_two);
int init_game(char **av, p_one_t *p_one, p_two_t *p_two, game_t *game);
char **create_map(int width, int height, game_t *game);
void print_map(char **map);

#endif