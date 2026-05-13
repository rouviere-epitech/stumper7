/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

bool check_win(char **grid, int player)
{
    bool win = false;

    for (size_t x = 0; x < 3; ++x) {
        if (grid[0][x] == grid[1][x] && grid [1][x] == grid[2][x] &&
            grid[2][x] != ' ')
            win = true;
    }
    for (size_t y = 0; y < 3; ++y) {
        if (grid[y][0] == grid[y][1] && grid [y][1] == grid[y][2] &&
            grid[y][2] != ' ')
            win = true;
    }
    if (win == true)
        if (my_putstr("Player ") == WRITE_ERROR || my_put_nbr(player)
            == WRITE_ERROR || my_putstr("won!\n") == WRITE_ERROR)
            return true;
    return win;
}
