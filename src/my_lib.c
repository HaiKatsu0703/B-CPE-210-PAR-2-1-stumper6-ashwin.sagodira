/*
** EPITECH PROJECT, 2021
** duo stumper
** File description:
** my lib
*/

#include "stumper.h"
#include "my.h"
#include <stdlib.h>
#include <string.h>

char *my_strcat(char *dest, char *src)
{
    char *str = malloc(sizeof(char) * (strlen(dest) + strlen(src)) + mal);
    int i = 0;

    for (; dest[i] != '\0'; ++i)
        str[i] = dest[i];

    for (int t = 0; src[t] != '\0' ; ++t, ++i)
        str[i] = src[t];
    str[i] = '\0';

    return str;
}

char **str_to_array(char *str, char del)
{
    char **buffer = NULL;
    int args = 1;
    int d = 0;
    int k = 0;

    for (int i = 0; str[i] != '\0'; ++i)
        str[i] == del ? ++args: 0;
    buffer = malloc(sizeof(char *) * (args + mal));
    if (buffer == NULL) {
        free(buffer);
        exit(error);
    }
    for (int a = 0; a < args; ++a, ++d) {
        buffer[a] = malloc(sizeof(char) * (strlen(str) + mal));
        for (k = 0; str[d] != del && str[d] != '\0'; ++k, ++d)
            buffer[a][k] = str[d];
        buffer[a][k] = '\0';
    }
    buffer[args] = NULL;
    return buffer;
}