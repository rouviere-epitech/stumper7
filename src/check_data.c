/*
** EPITECH PROJECT, 2026
** Stumper 7
** File description:
** Function for check data
*/

#include "my.h"
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int display_player_get(int player, char **grid, int grid_size)
{
    display_grid(grid, grid_size);
    if (player % 2 == 1) {
        if (printf("Player %d> ", 1) <= WRITE_ERROR)
            return ERROR;
    } else {
        if (printf("Player %d> ", 2) <= WRITE_ERROR)
            return ERROR;
    }
    return SUCCESS;
}

static void check_game_state(char **grid, int player, global_t *params)
{
    if (check_win(grid, player, params) == true)
        params->game_state = false;
    if (check_draw(grid, params) == true)
        params->game_state = false;
}

int loop_entry(char **grid, global_t *params, char *entry)
{
    int x = 0;
    int y = 0;
    size_t entry_nb = 0;

    for (int player = 1; params->game_state == true; ++player) {
        display_player_get(player, grid, params->grid_size);
        getline(&entry, &entry_nb, stdin);
        fflush(stdout);
        if (!entry && strlen(entry) != 4)
            return ERROR;
        x = entry[0] - ASCII;
        y = entry[2] - ASCII;
        if (player % 2 == 1 && x < params->grid_size && y < params->grid_size)
            grid[y][x] = params->p1;
        if (player % 2 == 0 && x < params->grid_size && y < params->grid_size)
            grid[y][x] = params->p2;
        check_game_state(grid, player, params);
    }
    return SUCCESS;
}

int check_data(global_t *params)
{
    char **grid = grid_init(params->grid_size);
    char *entry = NULL;

    if (!grid || !params || params->grid_size < 1)
        return ERROR;
    if (loop_entry(grid, params, entry) != SUCCESS) {
        grid_destroy(grid);
        return ERROR;
    }
    grid_destroy(grid);
    return SUCCESS;
}
