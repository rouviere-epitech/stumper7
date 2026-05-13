/*
** EPITECH PROJECT, 2025
** Stumper 7
** File description:
** Prints a string to the standard output.
*/

#include "my.h"

int my_putstr(char const *str)
{
    if (write(STDOUT, str, my_strlen(str)) == WRITE_ERROR)
        return ERROR;
    return SUCCESS;
}
