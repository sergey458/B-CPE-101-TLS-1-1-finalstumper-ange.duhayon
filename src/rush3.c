/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** rush3
*/

#include <stdlib.h>
#include "my.h"
#include "rush1.h"
#include "rush3.h"

static int print_rush1(int rush_nb, int width, int height, int printed)
{
    if (printed)
        my_putstr(" || ");
    my_printf("[rush1-%d] %d %d", rush_nb, width, height);
    return 1;
}

static int get_square_height(char const *square)
{
    int count = 0;

    for (int i = 0; square[i]; i++)
        count += square[i] == '\n';
    return count;
}

static int get_line_size(char *str)
{
    int i = 0;

    while (str[i] != '\n' && str[i] != '\0') {
        i++;
    }
    return i;
}

int rush3(char *square)
{
    int printed = 0;
    int width = get_line_size(square);
    int height = get_square_height(square);
    char *(* const rush1[])(int, int) =
        {&rush11, &rush12, &rush13, &rush14, &rush15};
    char *tmp;

    for (size_t i = 0; i < sizeof rush1 / sizeof *rush1; i++) {
        tmp = rush1[i](width, height);
        if (!my_strcmp(square, tmp))
            printed = print_rush1(i + 1, width, height, printed);
        free(tmp);
    }
    if (!printed)
        my_putstr("none");
    my_putchar('\n');
    return 0;
}
