/*
** EPITECH PROJECT, 2025
** my_hunter
** File description:
** init_game
*/

#include "my.h"

void init_res(global_t *game, sfRenderWindow *window)
{
    set_sprite(&LO_SP(game), &LO_TX(game), "asset/bg/res/Game_over.png");
    cover_scale_window(LO_SP(game), window, 1);
}
