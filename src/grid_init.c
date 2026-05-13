/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

char **grid_init(int grid_size)
{
    char **grid = malloc(sizeof(grid_size) * sizeof(grid_size));

    if (!grid)
        return NULL;
    for (size_t y = 0; y < (size_t)grid_size; ++y) {
        grid[y] = malloc(sizeof(grid_size) * sizeof(char));
        for (size_t x = 0; x < (size_t)grid_size; ++x)
            grid[y][x] = ' ';
    }
    return grid;
}
