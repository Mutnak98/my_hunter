/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"

static int set_all_sp_lvl2(global_t *game)
{
    if (game->in_level != LEVEL_2) {
        set_sprite(&BACK_SP(game, 0), &BACK_TX(game, 0),
            "asset/bg/Level_2/1.png");
        set_sprite(&BACK_SP(game, 1), &BACK_TX(game, 0),
            "asset/bg/Level_2/1.png");
        set_sprite(&BACK_SP(game, 2), &BACK_TX(game, 1),
            "asset/bg/Level_2/2.png");
        set_sprite(&BACK_SP(game, 3), &BACK_TX(game, 1),
            "asset/bg/Level_2/2.png");
        set_sprite(&BACK_SP(game, 4), &BACK_TX(game, 2),
            "asset/bg/Level_2/3.png");
        set_sprite(&BACK_SP(game, 5), &BACK_TX(game, 2),
            "asset/bg/Level_2/3.png");
    }
    return 0;
}

static int init_lvl2(sfRenderWindow *window, global_t *game)
{
    if (!game->bus)
        game->bus = create_bus(1, game, window);
    if (game->destroy_lvl != -1 && game->in_level != LEVEL_2)
        destroy_lvl(game, game->destroy_lvl);
    sfClock_restart(game->clock);
    sfClock_restart(game->clock_game);
    check_music(game, LEVEL_2, "asset/bg/Level_2/music.ogg");
    set_all_sp_lvl2(game);
    set_all_scale(window, game, LEVEL_2);
    game->in_level = LEVEL_2;
    game->destroy_lvl = LEVEL_2;
    return 0;
}

int logical_lvl2(sfRenderWindow *window, global_t *game)
{
    if (game->in_level != game->status)
        init_lvl2(window, game);
    if (!game->bus)
        game->bus = create_bus(1, game, window);
    game->time = sfClock_getElapsedTime(game->clock);
    if (game->bus)
        manage_bus(game, window, (float)LEVEL_2);
    game->time = sfClock_getElapsedTime(game->clock);
    sfClock_restart(game->clock);
    move_bg(game);
    change_score(game, SCORE(game, 1));
    return 0;
}
