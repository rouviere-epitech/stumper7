/*
** EPITECH PROJECT, 2025
** Stumper 6
** File description:
** Returns the length of a string.
*/

#include "my.h"

int my_strlen(char const *str)
{
    int i = 0;

    if (!str)
        return STRLEN_ERROR;
    while (str[i] != '\0')
        ++i;
    return i;
}
