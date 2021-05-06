/*
** EPITECH PROJECT, 2021
** Pokemon
** File description:
** unit test
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/my.h"
#include <unistd.h>

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_strcat, simple_string, .init = redirect_all_std)
{
    char *src = "World !\n";
    char *dest = "Hello ";
    char *concat_string = my_strcat(dest, src);

    write(1, concat_string, strlen(concat_string));
    cr_assert_stdout_eq_str("Hello World !\n");
}

Test(str_to_array, display_char, .init = redirect_all_std)
{
    char *str = "Hello World !";
    char **buffer = NULL;

    buffer = str_to_array(str, ' ');

    buffer[0] = "Hello";
    buffer[1] = "World";
    buffer[2] = "!";
    write(1, buffer[0], strlen(buffer[0]));
    write(1, buffer[1], strlen(buffer[1]));
    write(1, buffer[2], strlen(buffer[2]));

    cr_assert_stdout_eq_str("HelloWorld!");
}