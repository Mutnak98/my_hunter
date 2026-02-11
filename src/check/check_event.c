/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>
#include <stdbool.h>

sfBool my_rect_contains(sfFloatRect *r, float x, float y)
{
    if (x < r->left)
        return sfFalse;
    if (y < r->top)
        return sfFalse;
    if (x > r->left + r->width)
        return sfFalse;
    if (y > r->top + r->height)
        return sfFalse;
    return sfTrue;
}

static int check_event_button(sfRenderWindow *window, global_t *game,
    sfMouseButtonEvent *btn_event)
{
    sfVector2i pixel = {btn_event->x, btn_event->y};
    sfVector2f world = sfRenderWindow_mapPixelToCoords(window, pixel, NULL);
    sfFloatRect size_quite = sfSprite_getGlobalBounds(BUTTON_SP(game, 3));
    sfFloatRect size_lvl1 = sfSprite_getGlobalBounds(BUTTON_SP(game, 0));
    sfFloatRect size_lvl2 = sfSprite_getGlobalBounds(BUTTON_SP(game, 1));
    sfFloatRect size_lvl3 = sfSprite_getGlobalBounds(BUTTON_SP(game, 2));

    if (sfFloatRect_contains(&size_quite, world.x, world.y))
        sfRenderWindow_close(window);
    if (sfFloatRect_contains(&size_lvl1, world.x, world.y))
        game->status = LEVEL_1;
    if (sfFloatRect_contains(&size_lvl2, world.x, world.y))
        game->status = LEVEL_2;
    if (sfFloatRect_contains(&size_lvl3, world.x, world.y))
        game->status = LEVEL_3;
    return 0;
}

static int check_event_bus(bus_t **head, sfMouseButtonEvent *btn_event,
    sfRenderWindow *window)
{
    sfFloatRect size_bus;
    bus_t *current = *head;
    sfVector2i pixel = {btn_event->x, btn_event->y};
    sfVector2f world = sfRenderWindow_mapPixelToCoords(window, pixel, NULL);

    while (current->next != NULL) {
        size_bus = sfSprite_getGlobalBounds(current->bus_sp);
        if (sfFloatRect_contains(&size_bus, world.x, world.y) &&
            current->explosed != 1) {
            sfSound_play(current->pop_song);
            current->stat = STOP;
        }
        current = current->next;
    }
    size_bus = sfSprite_getGlobalBounds(current->bus_sp);
    if (sfFloatRect_contains(&size_bus, world.x, world.y)) {
        current->stat = STOP;
        sfSound_play(current->pop_song);
    }
    return 0;
}

int check_event(sfEvent *event, sfRenderWindow *window, global_t *game)
{
    sfMouseButtonEvent btn_event = event->mouseButton;

    if (event->type == sfEvtClosed)
        sfRenderWindow_close(window);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape) {
        game->status = MENU;
        check_music(game, MENU, "asset/Menu/music_menu.ogg");
        game->in_level = MENU;
    }
    if (sfMouse_isButtonPressed(btn_event.button) && game->status == MENU)
        check_event_button(window, game, &btn_event);
    if (sfKeyboard_isKeyPressed(sfKeySpace) ||
        sfMouse_isButtonPressed(btn_event.button) && game->status != MENU
        && game->bus != NULL)
        check_event_bus(&game->bus, &btn_event, window);
    return 0;
}
