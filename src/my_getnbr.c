/*
** EPITECH PROJECT, 2025
** my_getnbr
** File description:
** print a number in int
*/

#include "my.h"

static int fonction_isneg(int *pi, long *pa)
{
    if (*pi % 2 != 0){
        *pa = *pa * (-1);
        return 1;
    }
    return 1;
}

static int fonction_a(char c, int *pi, long *pa)
{
    if (c != '-' && c != '+'){
        if (!(c >= 48 && c <= 57)) {
            return fonction_isneg(pi, pa);
        }
    }
    return 0;
}

static int over_flow(long *pa, char const *str, int neg)
{
    int i = 0;
    long MAX = 2147483647;
    long verif = *pa * 10 + (*str - '0');
    long even_neg = neg % 2;

    if (*str >= 48 && *str <= 57){
        if (verif > MAX + even_neg){
            i = 1;
            return i;
        }
        *pa = *pa * 10 + (*str - '0');
    }
    return i;
}

static int convert(long a, int y)
{
    y = (int)a;
    return y;
}

int my_getnbr(char const *str)
{
    long a = 0;
    int i = 0;
    int b = 0;
    int k = 0;
    int y = 0;

    while (*str != '\0'){
        if (*str == '-')
            i++;
        k = over_flow(&a, str, i);
        if (k == 1)
            return 0;
        b = fonction_a(*str, &i, &a);
        if (b == 1){
            return convert(a, y);
        }
        str++;
    }
    fonction_a(*str, &i, &a);
    return convert(a, y);
}
