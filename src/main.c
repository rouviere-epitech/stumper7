/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int main(int argc, char *argv[])
{
    global_t *params = NULL;

    if (argc > MAX_ARGS)
        return ERROR;
    params = init_global();
    if (!params)
        return ERROR;
    if (parse_data(argv, params) != SUCCESS || check_data(params) != SUCCESS) {
        free(params);
        return ERROR;
    }
    free(params);
    return SUCCESS;
}
