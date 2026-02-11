/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
** display a string of caractère
*/

#include <unistd.h>
#include "my.h"
#include <limits.h>

int my_strlen(char const *str)
{
    int i = 0;

    if (!str)
        return 0;
    while (*str != '\0'){
        i++;
        str++;
    }
    return i;
}

int my_putstr(char const *str)
{
    write(1, str, my_strlen(str));
    return 0;
}

int my_putstr_error(char const *str)
{
    write(2, str, my_strlen(str));
    return 84;
}

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;

    if (n <= 0)
        return 0;
    while (s1[i] != '\0' && s2[i] != '\0' && i < n) {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
        i++;
    }
    if (i < n)
        return s1[i] - s2[i];
    return 0;
}

void my_put_nbr(long long nb, char **dest)
{
    long long n = nb;
    char *c = my_malloc_buffer(2);

    c[1] = '\0';
    if (nb == (LLONG_MIN)) {
        *dest = my_realloc_put(*dest, "9223372036854775808");
        free(c);
        return;
    }
    if (n < 0)
        n = n * (-1);
    if (n >= 10)
        my_put_nbr(n / 10, dest);
    c[0] = nb % 10 + '0';
    *dest = my_realloc_put(*dest, c);
    free(c);
}
