/*
** EPITECH PROJECT, 2020
** duo stumper
** File description:
** struct.h
*/

#ifndef STRUCT_H_
# define STRUCT_H_

/* Struct */

typedef struct game_s {
    char **array;
    char **map;
    int is_turn_ok;
    int width;
    int height;
    int victory;
    char key;
    char char_one;
    char char_two;
}game_t;

#endif
