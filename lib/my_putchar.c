/*
** EPITECH PROJECT, 2026
** Stumper 6
** File description:
** Prints a character to stdout.
*/

#include "my.h"

int my_putchar(char c)
{
    if (write(STDOUT, &c, CHAR_NB) == WRITE_ERROR)
        return ERROR;
    return SUCCESS;
}
