/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"

static void move_one_bg(sfSprite *bg_1, sfSprite *bg_2, float move)
{
    sfVector2f move_bg = {move, 0};
    sfFloatRect bg_size;

    sfSprite_move(bg_1, move_bg);
    bg_size = sfSprite_getGlobalBounds(bg_1);
    sfSprite_setPosition(bg_2,
        (sfVector2f){bg_size.left + bg_size.width, 0});
    if (bg_size.left + bg_size.width <= 0)
        sfSprite_setPosition(bg_1, (sfVector2f){0, 0});
}

void move_bg(global_t *game)
{
    move_one_bg(BACK_SP(game, 0), BACK_SP(game, 1),
        sfTime_asSeconds(game->time) * -70);
    move_one_bg(BACK_SP(game, 2), BACK_SP(game, 3),
        sfTime_asSeconds(game->time) * -100);
    move_one_bg(BACK_SP(game, 4), BACK_SP(game, 5),
        sfTime_asSeconds(game->time) * -120);
}
