/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** rush1
*/

#include <stddef.h>
#include "rush1.h"

char *rush11(int x, int y)
{
    const char chars[] = "o-| ";
    char *square = alloc_square(x, y);
    int i = 0;

    if (!square)
        return NULL;
    i += draw_line(square + i, x,
            (char[]){chars[0], chars[1], chars[0]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x,
                (char []){chars[2], chars[3], chars[2]});
    if (y > 1)
        i += draw_line(square + i, x,
                (char[]){chars[0], chars[1], chars[0]});
    return square;
}

char *rush12(int x, int y)
{
    const char chars[] = "/*\\ ";
    char *square = alloc_square(x, y);
    int i = 0;

    if (!square)
        return NULL;
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x,
                    (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x,
            (char[]){chars[0], chars[1], chars[2]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x,
                (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x,
            (char[]){chars[2], chars[1], chars[0]});
    return square;
}

char *rush13(int x, int y)
{
    const char chars[] = "ABC ";
    char *square = alloc_square(x, y);
    int i = 0;

    if (!square)
        return NULL;
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x,
                    (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x,
            (char[]){chars[0], chars[1], chars[0]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x,
                (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x,
            (char[]){chars[2], chars[1], chars[2]});
    return square;
}

char *rush14(int x, int y)
{
    const char chars[] = "ABC ";
    char *square = alloc_square(x, y);
    int i = 0;

    if (!square)
        return NULL;
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x,
                    (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x,
            (char[]){chars[0], chars[1], chars[2]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x,
                (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x,
            (char[]){chars[0], chars[1], chars[2]});
    return square;
}

char *rush15(int x, int y)
{
    const char chars[] = "ABC ";
    char *square = alloc_square(x, y);
    int i = 0;

    if (!square)
        return NULL;
    if (x == 1 || y == 1) {
        for (; y; y--)
            i += draw_line(square + i, x,
                    (char[]){chars[1], chars[1], chars[1]});
        return square;
    }
    i += draw_line(square + i, x,
            (char[]){chars[0], chars[1], chars[2]});
    for (int j = 2; j < y; j++)
        i += draw_line(square + i, x,
                (char[]){chars[1], chars[3], chars[1]});
    i += draw_line(square + i, x,
            (char[]){chars[2], chars[1], chars[0]});
    return square;
}
