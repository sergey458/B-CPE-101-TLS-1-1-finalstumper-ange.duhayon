/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** draw_line
*/

#include "my.h"

int draw_line(char *str, int x, char *chars)
{
    int i = 0;

    str[i++] = chars[0];
    for (int j = 2; j < x; j++)
        str[i++] = chars[1];
    if (x > 1)
        str[i++] = chars[2];
    str[i++] = '\n';
    return i;
}
