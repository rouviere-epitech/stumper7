/*
** EPITECH PROJECT, 2025
** Stumper 7
** File description:
** Print a number.
*/

#include "my.h"

int my_put_nbr(int nb)
{
    if (nb < 0) {
        if (my_putchar('-') == WRITE_ERROR)
            return ERROR;
        nb = -nb;
    }
    if (nb >= 10) {
        if (my_put_nbr(nb / 10) == WRITE_ERROR)
            return ERROR;
    }
    if (my_putchar((nb % 10) + '0') == WRITE_ERROR)
        return ERROR;
    return SUCCESS;
}
