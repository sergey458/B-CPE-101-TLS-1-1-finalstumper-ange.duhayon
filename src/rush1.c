/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** rush1
*/

#include <unistd.h>
#include <stdlib.h>
#include "my.h"
#include "rush1.h"

char *rush11(int x, int y)
{
    const char chars[] = "o-| ";
    char *square;
    int i = 0;
    int end = y * (x + 1);

    if (x <= 0 || y <= 0)
        return NULL;
    square = malloc((end + 1) * sizeof *square);
    if (!square)
        return NULL;
    square[end] = '\0';
    i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[0]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x, (char []){chars[2], chars[3], chars[2]});
    if (y > 1)
        i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[0]});
    return square;
}

char *rush12(int x, int y)
{
    const char chars[] = "/*\\ ";
    char *square;
    int i = 0;
    int end = y * (x + 1);

    if (x <= 0 || y <= 0)
        return NULL;
    square = malloc((end + 1) * sizeof *square);
    if (!square)
        return NULL;
    square[end] = '\0';
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x, (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[2]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x, (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x, (char[]){chars[2], chars[1], chars[0]});
    return square;
}

char *rush13(int x, int y)
{
    const char chars[] = "ABC ";
    char *square;
    int i = 0;
    int end = y * (x + 1);

    if (x <= 0 || y <= 0)
        return NULL;
    square = malloc((end + 1) * sizeof *square);
    if (!square)
        return NULL;
    square[end] = '\0';
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x, (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[0]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x, (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x, (char[]){chars[2], chars[1], chars[2]});
    return square;
}

char *rush14(int x, int y)
{
    const char chars[] = "ABC ";
    char *square;
    int i = 0;
    int end = y * (x + 1);

    if (x <= 0 || y <= 0)
        return NULL;
    square = malloc((end + 1) * sizeof *square);
    if (!square)
        return NULL;
    square[end] = '\0';
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x, (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[2]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x, (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[2]});
    return square;
}

char *rush15(int x, int y)
{
    const char chars[] = "ABC ";
    char *square;
    int i = 0;
    int end = y * (x + 1);

    if (x <= 0 || y <= 0)
        return NULL;
    square = malloc((end + 1) * sizeof *square);
    if (!square)
        return NULL;
    square[end] = '\0';
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x, (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x, (char[]){chars[0], chars[1], chars[2]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x, (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x, (char[]){chars[2], chars[1], chars[0]});
    return square;
}
