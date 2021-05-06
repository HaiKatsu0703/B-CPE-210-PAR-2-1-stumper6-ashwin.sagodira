/*
** EPITECH PROJECT, 2021
** stumper 6
** File description:
** main
*/

#include "stumper.h"
#include "struct.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int error_handling(int ac, char **av)
{
    if (ac > max_args)
        return fail;
    for (int i = 0; av[i] != NULL; ++i) {
        if ((strcmp(av[i], "-w") == 0) && (atoi(av[i + 1]) > 80))
            return fail;
        if ((strcmp(av[i], "-h") == 0) && (atoi(av[i + 1]) > 16))
            return fail;
    }
    return good;
}

int main(int ac, char **av)
{
    game_t game;
    char **map = NULL;

    if (error_handling(ac, av) == fail)
        return error;
    init_game(av, &game);
    map = create_map(&game);
    game_loop(map, &game);

    return good;
}
