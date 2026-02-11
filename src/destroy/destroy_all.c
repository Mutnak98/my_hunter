/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>

int destroy_menu(global_t *game)
{
    if (game->status != MENU)
        destroy_bus(&game->bus);
    sfSprite_destroy(MENU_SP(game));
    sfTexture_destroy(MENU_TX(game));
    for (int i = 0; i < 4; i++) {
        sfSprite_destroy(BUTTON_SP(game, i));
        sfTexture_destroy(BUTTON_TX(game, i));
    }
    sfFont_destroy(game->font);
    for (int i = 0; i < 3; i++)
        sfText_destroy(SCORE(game, i));
    return 0;
}

int destroy_lvl(global_t *game, int level)
{
    sfSprite_destroy(BACK_SP(game, 0));
    sfSprite_destroy(BACK_SP(game, 1));
    sfSprite_destroy(BACK_SP(game, 2));
    sfSprite_destroy(BACK_SP(game, 3));
    sfSprite_destroy(BACK_SP(game, 4));
    sfSprite_destroy(BACK_SP(game, 5));
    sfTexture_destroy(BACK_TX(game, 0));
    sfTexture_destroy(BACK_TX(game, 1));
    sfTexture_destroy(BACK_TX(game, 2));
    if (level == LEVEL_3) {
        sfSprite_destroy(BACK_SP(game, 6));
        sfTexture_destroy(BACK_TX(game, 3));
    }
    for (int i = 0; i < 7; i++)
        BACK_SP(game, i) = NULL;
    for (int i = 0; i < 4; i++)
        BACK_TX(game, i) = NULL;
    game->destroy_lvl = 0;
    return 0;
}

static void destroy_health(global_t *game)
{
    for (int i = 0; i < 12; i++) {
        sfSprite_destroy(H_SP(game, i));
        sfTexture_destroy(H_TX(game, i));
    }
}

void destroy_bus(bus_t **head)
{
    bus_t *current = *head;
    bus_t *next = NULL;

    while (current != NULL) {
        next = current->next;
        sfSprite_destroy(current->bus_sp);
        sfSound_destroy(current->pop_song);
        sfSoundBuffer_destroy(current->buf_popsong);
        free(current);
        current = next;
    }
    *head = NULL;
}

static void destroy_song(global_t *game)
{
    sfMusic_destroy(MUSIC(game));
    sfSound_destroy(LO_SONG(game));
    sfSoundBuffer_destroy(BUF_LOSONG(game));
}

static void destroy_tx_sp(global_t *game)
{
    sfSprite_destroy(CURSOR_SP(game));
    sfSprite_destroy(LO_SP(game));
    sfTexture_destroy(CURSOR_TX(game));
    sfTexture_destroy(LO_TX(game));
    sfTexture_destroy(game->busL_tx);
    sfTexture_destroy(game->busE_tx);
    sfTexture_destroy(game->busD_tx);
}

static void destroy_clock(global_t *game)
{
    sfClock_destroy(game->clock);
    sfClock_destroy(game->clock_game);
}

int destroy_all(sfRenderWindow *window, global_t *game)
{
    destroy_menu(game);
    if (game->destroy_lvl != -1)
        destroy_lvl(game, game->destroy_lvl);
    destroy_tx_sp(game);
    destroy_song(game);
    destroy_clock(game);
    destroy_health(game);
    sfRenderWindow_destroy(window);
    return 0;
}
