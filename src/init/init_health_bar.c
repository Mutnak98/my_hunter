/*
** EPITECH PROJECT, 2025
** my_hunter
** File description:
** init_game
*/

#include "my.h"

static void set_health(global_t *game)
{
    set_sprite(&H_SP(game, 0), &H_TX(game, 0), "asset/health/lvl_1/0.png");
    set_sprite(&H_SP(game, 1), &H_TX(game, 1), "asset/health/lvl_1/1.png");
    set_sprite(&H_SP(game, 2), &H_TX(game, 2), "asset/health/lvl_1/2.png");
    set_sprite(&H_SP(game, 3), &H_TX(game, 3), "asset/health/lvl_1/3.png");
    set_sprite(&H_SP(game, 4), &H_TX(game, 4), "asset/health/lvl_2/0.png");
    set_sprite(&H_SP(game, 5), &H_TX(game, 5), "asset/health/lvl_2/1.png");
    set_sprite(&H_SP(game, 6), &H_TX(game, 6), "asset/health/lvl_2/2.png");
    set_sprite(&H_SP(game, 7), &H_TX(game, 7), "asset/health/lvl_2/3.png");
    set_sprite(&H_SP(game, 8), &H_TX(game, 8), "asset/health/lvl_3/0.png");
    set_sprite(&H_SP(game, 9), &H_TX(game, 9), "asset/health/lvl_3/1.png");
    set_sprite(&H_SP(game, 10), &H_TX(game, 10), "asset/health/lvl_3/2.png");
    set_sprite(&H_SP(game, 11), &H_TX(game, 11), "asset/health/lvl_3/3.png");
}

static void set_pos_health(global_t *game)
{
    for (int i = 0; i < 12; i++)
        sfSprite_setPosition(H_SP(game, i), (sfVector2f){30, 30});
}

static void set_scale_health(global_t *game, sfRenderWindow *window)
{
    for (int i = 0; i < 12; i++)
        cover_scale_window(H_SP(game, i), window, 10);
}

void init_health_bar(global_t *game, sfRenderWindow *window)
{
    set_health(game);
    set_pos_health(game);
    set_scale_health(game, window);
}
