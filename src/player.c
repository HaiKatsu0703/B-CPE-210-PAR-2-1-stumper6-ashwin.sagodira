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

char *getline_player_one(void)
{
    char *line_one = NULL;
    size_t size = 0;
    int len = 0;

    if (getline(&line_one, &size, stdin) == -1) {
        free(line_one);
        return NULL;
    }
    if (size == 0)
        return NULL;
    len = strlen(line_one);
    if (line_one[len] == '\n')
        line_one[len] = '\0';

    return line_one;
}

char *getline_player_two(void)
{
    char *line_two = NULL;
    size_t size = 0;
    int len = 0;

    if (getline(&line_two, &size, stdin) == -1) {
        free(line_two);
        return NULL;
    }
    if (size == 0)
        return NULL;
    len = strlen(line_two);
    if (line_two[len] == '\n')
        line_two[len] = '\0';

    return line_two;
}