/*
** EPITECH PROJECT, 2025
** my_malloc
** File description:
** Malloc and set 0
*/

#include <stdlib.h>
#include "my.h"

char *my_strcat(char *dest, char const *src)
{
    int dest_len = my_strlen(dest);
    int i;

    for (i = 0; src[i] != '\0'; i++)
        dest[dest_len + i] = src[i];
    dest[dest_len + i] = '\0';
    return dest;
}

char *my_strcpy(char *dest, char const *src)
{
    int i = 0;

    for (i = 0; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return dest;
}

char *my_malloc_buffer(int length)
{
    char *buff = malloc(sizeof(char) * length);

    if (buff == NULL)
        return NULL;
    for (int i = 0; i < length; i++)
        buff[i] = '\0';
    return buff;
}

char *my_realloc_put(char *dest, char *src)
{
    int len_dest = 0;
    int len_src = 0;
    char *new = NULL;

    if (!src)
        return dest;
    if (dest)
        len_dest = my_strlen(dest);
    len_src = my_strlen(src);
    new = my_malloc_buffer(len_dest + len_src + 1);
    if (dest)
        my_strcpy(new, dest);
    else
        new[0] = '\0';
    my_strcat(new, src);
    if (dest)
        free(dest);
    return new;
}

char *my_realloc_n_put(char *dest, char const *src, int n)
{
    int len_dest = 0;
    int len_src = 0;
    char *new = NULL;

    if (!src)
        return dest;
    if (dest)
        len_dest = my_strlen(dest);
    len_src = my_strlen(src);
    if (n < len_src)
        len_src = n;
    new = my_malloc_buffer(len_dest + len_src + 1);
    if (dest)
        my_strcpy(new, dest);
    for (int i = 0; i < len_src; i++)
        new[len_dest + i] = src[i];
    new[len_dest + len_src] = '\0';
    if (dest)
        free(dest);
    return new;
}
