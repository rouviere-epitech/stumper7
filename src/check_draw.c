/*
** EPITECH PROJECT, 2026
** Stumper 7
** File description:
** Check and display draw
*/
#include "my.h"

static bool check_char(char c, bool draw)
{
    if (c == ' ')
        draw = false;
    return draw;
}

bool check_draw(char **grid, global_t *params)
{
    bool draw = true;

    for (size_t x = 0; x < (size_t)params->grid_size; ++x)
        for (size_t y = 0; y < (size_t)params->grid_size; ++y)
            draw = check_char(grid[x][y], draw);
    if (draw == true) {
        display_grid(grid, params->grid_size);
        my_putstr("Draw!\n");
    }
    return draw;
}
