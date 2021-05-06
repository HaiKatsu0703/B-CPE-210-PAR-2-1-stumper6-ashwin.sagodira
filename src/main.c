/*
** EPITECH PROJECT, 2021
** stumper 6
** File description:
** main
*/

#include "stumper.h"
#include "struct.h"
#include <stdio.h>

int error_handling(int ac, char **av)
{
    if (ac > max_args)
        return fail;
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
