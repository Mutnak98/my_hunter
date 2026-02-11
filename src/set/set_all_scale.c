/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"

int set_all_scale(sfRenderWindow *window, global_t *game, int stat)
{
    if (game->in_level != stat) {
        cover_scale_window(BACK_SP(game, 0), window, 1);
        cover_scale_window(BACK_SP(game, 1), window, 1);
        cover_scale_window(BACK_SP(game, 2), window, 1);
        cover_scale_window(BACK_SP(game, 3), window, 1);
        cover_scale_window(BACK_SP(game, 4), window, 1);
        cover_scale_window(BACK_SP(game, 5), window, 1);
        if (stat == LEVEL_3)
            cover_scale_window(BACK_SP(game, 6), window, 1);
    }
    return 0;
}
