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
    p_one_t p_one;
    p_two_t p_two;
    game_t game;
    char **map = create_map(3, 3, &game);

    if (error_handling(ac, av) == fail)
        return error;
    print_map(map);

    init_game(av, &p_one, &p_two, &game);
    game_loop(&p_one, &p_two);

    return good;
}