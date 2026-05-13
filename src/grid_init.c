/*
** EPITECH PROJECT, 2026
** Stumper 7
** File description:
** Function for init grid
*/

#include "my.h"
#include <stdlib.h>

char **grid_init(int grid_size)
{
    char **grid = calloc(sizeof(grid_size), sizeof(char *));

    if (!grid)
        return NULL;
    for (size_t y = 0; y < (size_t)grid_size; ++y) {
        grid[y] = calloc(sizeof(grid_size), sizeof(char));
        for (size_t x = 0; x < (size_t)grid_size; ++x)
            grid[y][x] = ' ';
    }
    return grid;
}
