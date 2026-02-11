/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>

int randint(int min, int max)
{
    return rand() % (max - min + 1) + min;
}

static void resize_bus_to_window(sfSprite *sprite, sfIntRect *rect,
    sfRenderWindow *window)
{
    sfVector2u win = sfRenderWindow_getSize(window);
    int bus_width = rect->width;
    float ratio = 0.10f;
    float scale = (win.x * ratio) / bus_width;

    sfSprite_setScale(sprite, (sfVector2f){scale, scale});
}

static int set_bus(bus_t *new_bus, sfTexture **texture, sfRenderWindow *window)
{
    sfVector2u size_w = sfRenderWindow_getSize(window);
    sfFloatRect size_bus;
    sfVector2f new_pos;

    new_bus->bus_sp = sfSprite_create();
    sfSprite_setTexture(new_bus->bus_sp, *texture, sfTrue);
    sfSprite_setTextureRect(new_bus->bus_sp, new_bus->frame);
    resize_bus_to_window(new_bus->bus_sp, &new_bus->frame, window);
    size_bus = sfSprite_getGlobalBounds(new_bus->bus_sp);
    new_pos.x = -100;
    new_pos.y = randint(size_bus.height, size_w.y - size_bus.height * 1.5);
    sfSprite_setPosition(new_bus->bus_sp, new_pos);
    return 0;
}

void create_bus_new(bus_t **head, int dif, global_t *game,
    sfRenderWindow *window)
{
    bus_t *new_bus = create_bus(dif, game, window);
    bus_t *current_bus = *head;

    while (current_bus->next != NULL)
        current_bus = current_bus->next;
    current_bus->next = new_bus;
}

bus_t *create_bus(int dif, global_t *game, sfRenderWindow *window)
{
    bus_t *new_bus = malloc(sizeof(bus_t));

    if (!new_bus)
        return NULL;
    new_bus->buf_popsong = sfSoundBuffer_createFromFile("asset/sounds/pop.mp3");
    new_bus->pop_song = sfSound_create();
    sfSound_setBuffer(new_bus->pop_song, new_bus->buf_popsong);
    sfSound_setVolume(new_bus->pop_song, 100.f);
    new_bus->frame = (sfIntRect){0, 0, 1000, 1000};
    set_bus(new_bus, &game->busL_tx, window);
    new_bus->stat = FLY;
    new_bus->velo = (sfVector2f){1.f * (float)dif, 1.f};
    new_bus->elapse = 0;
    new_bus->explosed = 0;
    new_bus->dropped = 0;
    new_bus->depassed = 0;
    new_bus->next = NULL;
    return new_bus;
}

void manage_bus(global_t *game, sfRenderWindow *window, float dif)
{
    sfTime frame = sfClock_getElapsedTime(game->clock);
    float time = sfTime_asSeconds(game->time_game);
    float spawn_rate = 7 - dif - (time * (dif / 10));

    if (spawn_rate <= 0.25 - (dif / 100))
        spawn_rate = 0.25 - (dif / 100);
    game->time_game = sfClock_getElapsedTime(game->clock_game);
    game->elapse += sfTime_asSeconds(frame);
    if (game->elapse >= spawn_rate) {
        game->elapse = 0;
        create_bus_new(&game->bus, 1, game, window);
    }
    move_bus(&game->bus, game);
    check_pos_bus(&game->bus, game);
    check_depassed_bus(&game->bus);
}
