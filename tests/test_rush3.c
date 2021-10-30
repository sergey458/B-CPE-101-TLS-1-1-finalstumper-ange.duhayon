/*
** EPITECH PROJECT, 2021
** rush3
** File description:
** test_rush3
*/

#include "tests.h"

Test(test_rush3, rush1_1_4_4, .init=cr_redirect_stdout)
{
    char square[] =
        "o--o\n"
        "|  |\n"
        "|  |\n"
        "o--o\n";

    rush3(square);
    cr_assert_stdout_eq_str("[rush1-1] 4 4\n");
}

Test(test_rush3, rush1_2_3_4, .init=cr_redirect_stdout)
{
    char square[] =
        "/*\\\n"
        "* *\n"
        "* *\n"
        "\\*/\n";

    rush3(square);
    cr_assert_stdout_eq_str("[rush1-2] 3 4\n");
}

Test(test_rush3, rush1_4_1_1, .init=cr_redirect_stdout)
{
    char square[] =
        "B\n";

    rush3(square);
    cr_assert_stdout_eq_str("[rush1-3] 1 1 || [rush1-4] 1 1 || [rush1-5] 1 1\n");
}

Test(test_rush3, none, .init=cr_redirect_stdout)
{
    char square[] =
        "fjdksal;g\n";

    rush3(square);
    cr_assert_stdout_eq_str("none\n");
}

Test(test_rush3, wrong_rush1_2_3_4, .init=cr_redirect_stdout)
{
    char square[] =
        "/*\\\n"
        "* *\n"
        "* /\n"
        "\\*/\n";

    rush3(square);
    cr_assert_stdout_eq_str("none\n");
}
