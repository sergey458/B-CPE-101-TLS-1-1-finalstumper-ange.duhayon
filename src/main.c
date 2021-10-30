/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** main
*/

#include <unistd.h>
#include "rush3.h"

int main()
{
    char buff[BUFF_SIZE];
    int offset = 0;
    int len;

    do {
        len = read(STDIN_FILENO, buff + offset, BUFF_SIZE - offset);
        offset += len;
    } while (len > 0);
    buff[offset] = '\0';
    if (len < 0)
        return 84;
    rush3(buff);
    return 0;
}
