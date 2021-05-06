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

char *getline_player_one(p_one_t *p_one)
{
    char *line_one = NULL;
    size_t size = 0;
    int len = 0;

    printf("Player %c, where do you want to play: ", p_one->c);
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

char *getline_player_two(p_two_t *p_two)
{
    char *line_two = NULL;
    size_t size = 0;
    int len = 0;

    printf("Player %c, where do you want to play: ", p_two->c);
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