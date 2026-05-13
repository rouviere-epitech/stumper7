/*
** EPITECH PROJECT, 2026
** Stumper 6
** File description:
** Display the grid.
*/

#include "my.h"

static int display_body(char **grid, size_t nb_size)
{
    for (size_t indice = 0; indice != nb_size; ++indice) {
        if (my_putchar('|') == WRITE_ERROR)
            return ERROR;
        if (my_putstr(grid[indice]) == ERROR)
            return ERROR;
        if (my_putstr("|\n") == WRITE_ERROR)
            return ERROR;
    }
    return SUCCESS;
}

static int display_plus_and_minus(size_t nb_size, size_t i)
{
    if (i == 0 || i == nb_size + 1) {
        if (my_putchar('+') == WRITE_ERROR)
            return ERROR;
    } else {
        if (my_putchar('-') == WRITE_ERROR)
            return ERROR;
    }
    return SUCCESS;
}

static int display_head_and_tail(size_t nb_size)
{
    for (size_t i = 0; i != nb_size * 2 - 1; ++i)
        if (display_plus_and_minus(nb_size, i) == ERROR)
            return ERROR;
    return SUCCESS;
}

int display_grid(char **grid, size_t nb_size)
{
    if (display_head_and_tail(nb_size) == ERROR)
        return ERROR;
    if (my_putchar('\n') == WRITE_ERROR)
        return ERROR;
    if (display_body(grid, nb_size) == ERROR)
        return ERROR;
    if (display_head_and_tail(nb_size) == ERROR)
        return ERROR;
    if (my_putchar('\n') == WRITE_ERROR)
        return ERROR;
    return SUCCESS;
}
