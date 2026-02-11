/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>

static int check_health(global_t *game)
{
    if (game->health == 0) {
        if (game->play_loose == 0) {
            sfMusic_setVolume(MUSIC(game), 0.f);
            sfClock_restart(game->clock);
            sfSound_play(LO_SONG(game));
            game->play_loose = 1;
        }
        game->time = sfClock_getElapsedTime(game->clock);
        if (sfTime_asSeconds(game->time) >= 4.f) {
            game->status = MENU;
            check_music(game, MENU, "asset/Menu/music_menu.ogg");
            game->play_loose = 0;
        }
        return 1;
    }
    return 0;
}

int logical_game(sfRenderWindow *window, global_t *game)
{
    sfVector2i MousePos = sfMouse_getPositionRenderWindow(window);
    sfVector2f MouseFl = sfRenderWindow_mapPixelToCoords(window,
        MousePos, NULL);

    sfSprite_setPosition(CURSOR_SP(game), (sfVector2f){MouseFl.x, MouseFl.y});
    if (game->status == MENU) {
        game->health = 3;
        game->in_level = MENU;
        if (game->bus)
            destroy_bus(&game->bus);
    }
    if (check_health(game) == 1)
        return 0;
    if (game->status == LEVEL_1)
        return logical_lvl1(window, game);
    if (game->status == LEVEL_2)
        return logical_lvl2(window, game);
    if (game->status == LEVEL_3)
        return logical_lvl3(window, game);
    return 0;
}
