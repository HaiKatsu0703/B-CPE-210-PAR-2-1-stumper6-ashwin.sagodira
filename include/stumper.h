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


/* Stumper prototypes */

char *getline_player_one(void);
char *getline_player_two(void);

#endif