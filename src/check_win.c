/*
** EPITECH PROJECT, 2026
** Stumper 7
** File description:
** Check and display win
*/

#include "my.h"

static void display_win(int player, char **grid, global_t *params, bool win)
{
    if (win == true) {
        display_grid(grid, params->grid_size);
        if ((my_putstr("Player ") == WRITE_ERROR) ||
            (my_put_nbr(player) == WRITE_ERROR) ||
            (my_putstr(" won!\n") == WRITE_ERROR))
            return;
    }
}

bool check_win(char **grid, int player, global_t *params)
{
    bool win = false;

    for (size_t x = 0; x < (size_t)params->grid_size; ++x) {
        if (grid[0][x] == grid[1][x] && grid [1][x] == grid[2][x] &&
            grid[2][x] != ' ')
            win = true;
    }
    for (size_t y = 0; y < (size_t)params->grid_size; ++y) {
        if (grid[y][0] == grid[y][1] && grid [y][1] == grid[y][2] &&
            grid[y][2] != ' ')
            win = true;
    }
    if (player % 2 == 1)
        player = 1;
    else
        player = 2;
    display_win(player, grid, params, win);
    return win;
}
