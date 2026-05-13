/*
** EPITECH PROJECT, 2026
** Stumper 7
** File description:
** Function for destroy the grid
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
