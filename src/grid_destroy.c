/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

void grid_destroy(char **grid)
{
    if (!grid)
        return;
    for (size_t i = 0; grid[i]; ++i) {
        free(grid[i]);
    }
    free(grid);
    return;
}
