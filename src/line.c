/*
** EPITECH PROJECT, 2021
** LINE
** File description:
** Brouillon
*/

int get_line_size(char *str)
{
    int i = 0;
    
    while (str[i] != '\n' && str[i] != 0) {
        i++;
    }
    return i;
}
