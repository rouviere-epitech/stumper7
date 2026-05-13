/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>
#include <stdbool.h>

global_t *init_global(void)
{
    global_t *params = malloc(sizeof(global_t));

    if (!params)
        return NULL;
    params->p1 = P1_DEFAULT;
    params->p2 = P2_DEFAULT;
    params->grid_size = GRID_SIZE_DEFAULT;
    params->game_state = true;
    return params;
}
