/*
** EPITECH PROJECT, 2026
** Stumper 7
** File description:
** Include files for all the functions used
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <stdbool.h>
    #define ERROR 84
    #define SUCCESS 0
    #define STDOUT 1
    #define CHAR_NB 1
    #define WRITE_ERROR -1
    #define STRLEN_ERROR -1
    #define P1_FLAG "-p1"
    #define P2_FLAG "-p2"
    #define GRID_SIZE_FLAG "-s"
    #define P1_DEFAULT 'X'
    #define P2_DEFAULT 'O'
    #define MAX_ARGS 7
    #define GRID_SIZE_DEFAULT 3
    #define ASCII 48

typedef struct global_s {
    char p1;
    char p2;
    int grid_size;
    bool game_state;
} global_t;


global_t *init_global(void);
int parse_data(char *argv[], global_t *params);
int my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int check_data(global_t *params);
int display_grid(char **grid, size_t nb_size);
char **grid_init(int grid_size);
void grid_destroy(char **grid);
int my_put_nbr(int nb);
bool check_win(char **grid, int player, global_t *params);
bool check_draw(char **grid, global_t *params);
#endif /* MY */
