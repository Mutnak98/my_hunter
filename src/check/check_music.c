/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"

int check_music(global_t *game, int stat, char *path)
{
    if (game->in_level != stat) {
        sfMusic_stop(MUSIC(game));
        sfMusic_destroy(MUSIC(game));
        MUSIC(game) = NULL;
        set_music(&MUSIC(game), path);
    }
    return 0;
}
