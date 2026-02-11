/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdbool.h>

static void draw_bus(sfRenderWindow *window, bus_t **head)
{
    bus_t *current = *head;

    while (current->next != NULL) {
        sfRenderWindow_drawSprite(window, current->bus_sp, NULL);
        current = current->next;
    }
    sfRenderWindow_drawSprite(window, current->bus_sp, NULL);
}

int draw_sprite_menu(sfRenderWindow *window, global_t *game)
{
    sfRenderWindow_drawSprite(window, MENU_SP(game), NULL);
    for (int i = 0; i < 4; i++)
        sfRenderWindow_drawSprite(window, BUTTON_SP(game, i), NULL);
    for (int i = 0; i < 3; i++)
        sfRenderWindow_drawText(window, SCORE(game, i), NULL);
    return 0;
}

int draw_sprite_lvl(sfRenderWindow *window, global_t *game)
{
    sfRenderWindow_drawSprite(window, BACK_SP(game, 0), NULL);
    sfRenderWindow_drawSprite(window, BACK_SP(game, 1), NULL);
    if (game->status == LEVEL_3)
        sfRenderWindow_drawSprite(window, BACK_SP(game, 6), NULL);
    sfRenderWindow_drawSprite(window, BACK_SP(game, 2), NULL);
    sfRenderWindow_drawSprite(window, BACK_SP(game, 3), NULL);
    sfRenderWindow_drawSprite(window, BACK_SP(game, 4), NULL);
    sfRenderWindow_drawSprite(window, BACK_SP(game, 5), NULL);
    if (game->bus)
        draw_bus(window, &game->bus);
    sfRenderWindow_drawSprite(window, CURSOR_SP(game), NULL);
    return 0;
}

static void draw_health(sfRenderWindow *window, global_t *game)
{
    int n = 1;

    if (game->status == LEVEL_2)
        n = 0;
    sfRenderWindow_drawSprite(window,
        H_SP(game, game->status * game->status + game->health - n), NULL);
}

int draw_game(sfRenderWindow *window, global_t *game)
{
    if (game->status == MENU) {
        sfRenderWindow_setMouseCursorVisible(window, true);
        draw_sprite_menu(window, game);
        return 0;
    }
    sfRenderWindow_setMouseCursorVisible(window, false);
    draw_sprite_lvl(window, game);
    if (game->health == 0)
        sfRenderWindow_drawSprite(window, LO_SP(game), NULL);
    if (game->status != MENU)
        draw_health(window, game);
    return 0;
}
