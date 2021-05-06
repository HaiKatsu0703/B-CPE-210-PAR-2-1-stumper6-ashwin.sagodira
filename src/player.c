/*
** EPITECH PROJECT, 2021
** player files
** File description:
** duo stumper 6
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *getline_player_one(game_t *game)
{
    char *line_one = NULL;
    size_t size = 0;
    int len = 0;

    printf("Player %c, where do you want to play: ", game->char_one);
    if (getline(&line_one, &size, stdin) == -1) {
        free(line_one);
        exit(good);
    }
    if (size == 0)
        return NULL;
    len = strlen(line_one);
    if (line_one[len] == '\n')
        line_one[len] = '\0';

    return line_one;
}

char *getline_player_two(game_t *game)
{
    char *line_two = NULL;
    size_t size = 0;
    int len = 0;

    printf("Player %c, where do you want to play: ", game->char_two);
    if (getline(&line_two, &size, stdin) == -1) {
        free(line_two);
        exit(good);
    }
    if (size == 0)
        return NULL;
    len = strlen(line_two);
    if (line_two[len] == '\n')
        line_two[len] = '\0';

    return line_two;
}
