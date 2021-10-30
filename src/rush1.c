/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** rush1
*/

#include <unistd.h>
#include "my.h"
#include "rush1.h"

void rush11(int x, int y)
{
    const char error[] = "Invalid size\n";
    const char chars[] = "o-| ";

    if (x <= 0 || y <= 0) {
        write(2, error, sizeof error - 1);
        return;
    }
    draw_line(x, chars[0], chars[1], chars[0]);
    for (int i = 2; i < y; i++)
        draw_line(x, chars[2], chars[3], chars[2]);
    if (y > 1)
        draw_line(x, chars[0], chars[1], chars[0]);
}

void rush12(int x, int y)
{
    const char error[] = "Invalid size\n";
    const char chars[] = "/*\\ ";

    if (x <= 0 || y <= 0) {
        write(2, error, sizeof error - 1);
        return;
    }
    if (x == 1 || y == 1) {
        for (; y; y--)
            draw_line(x, chars[1], chars[1], chars[1]);
        return;
    }
    draw_line(x, chars[0], chars[1], chars[2]);
    for (int i = 2; i < y; i++)
        draw_line(x, chars[1], chars[3], chars[1]);
    draw_line(x, chars[2], chars[1], chars[0]);
}

void rush13(int x, int y)
{
    const char error[] = "Invalid size\n";
    const char chars[] = "ABC ";

    if (x <= 0 || y <= 0) {
        write(2, error, sizeof error - 1);
        return;
    }
    if (x == 1 || y == 1) {
        for (; y; y--)
            draw_line(x, chars[1], chars[1], chars[1]);
        return;
    }
    draw_line(x, chars[0], chars[1], chars[0]);
    for (int i = 2; i < y; i++)
        draw_line(x, chars[1], chars[3], chars[1]);
    draw_line(x, chars[2], chars[1], chars[2]);
}

void rush14(int x, int y)
{
    const char error[] = "Invalid size\n";
    const char chars[] = "ABC ";

    if (x <= 0 || y <= 0) {
        write(2, error, sizeof error - 1);
        return;
    }
    if (x == 1 || y == 1) {
        for (; y; y--)
            draw_line(x, chars[1], chars[1], chars[1]);
        return;
    }
    draw_line(x, chars[0], chars[1], chars[2]);
    for (int i = 2; i < y; i++)
        draw_line(x, chars[1], chars[3], chars[1]);
    draw_line(x, chars[0], chars[1], chars[2]);
}

void rush15(int x, int y)
{
    const char error[] = "Invalid size\n";
    const char chars[] = "ABC ";

    if (x <= 0 || y <= 0) {
        write(2, error, sizeof error - 1);
        return;
    }
    if (x == 1 || y == 1) {
        for (; y; y--)
            draw_line(x, chars[1], chars[1], chars[1]);
        return;
    }
    draw_line(x, chars[0], chars[1], chars[2]);
    for (int i = 2; i < y; i++)
        draw_line(x, chars[1], chars[3], chars[1]);
    draw_line(x, chars[2], chars[1], chars[0]);
}
