/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** rush1_utils
*/

#include <stdlib.h>
#include "my.h"

char *alloc_square(int x, int y)
{
    char *square;
    int end = y * (x + 1);

    if (x <= 0 || y <= 0)
        return NULL;
    square = malloc((end + 1) * sizeof *square);
    if (!square)
        return NULL;
    square[end] = '\0';
    return square;
}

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
