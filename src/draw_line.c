/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** draw_line
*/

#include "my.h"

void draw_line(int x, char a, char b, char c)
{
    my_putchar(a);
    for (int i = 2; i < x; i++)
        my_putchar(b);
    if (x > 1)
        my_putchar(c);
    my_putchar('\n');
}
