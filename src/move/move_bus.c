/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>

void change_frame(bus_t *current, global_t *game)
{
    int can_change = 0;

    current->elapse += sfTime_asSeconds(game->time);
    if (current->elapse >= 0.3) {
        current->elapse -= 0.3;
        can_change = 1;
    }
    if (can_change == 1) {
        if (current->frame.left + 1000 == 5000 && current->stat != STOP)
            current->frame.left = 0;
        if (current->frame.left + 1000 != 5000)
            current->frame.left += 1000;
        sfSprite_setTextureRect(current->bus_sp, current->frame);
    }
}

void change_stat(bus_t *current, global_t *game)
{
    if (current->stat == STOP && current->explosed == 0) {
        sfSprite_setTexture(current->bus_sp, game->busE_tx, sfTrue);
        current->frame.left = 2000;
        sfSprite_setTextureRect(current->bus_sp, current->frame);
        current->explosed = 1;
        current->elapse -= 0.3;
    }
    current->elapse += sfTime_asSeconds(game->time);
    if (current->explosed == 1 && current->frame.left == 4000) {
        sfSprite_setTexture(current->bus_sp, game->busD_tx, sfTrue);
        current->frame.left = 0;
        sfSprite_setTextureRect(current->bus_sp, current->frame);
        current->dropped = 1;
        current->stat = DROP;
    }
}

static void deplace_bus(bus_t *current, global_t *game)
{
    sfVector2f coor;
    float move = sfTime_asSeconds(game->time) * 500;

    coor = sfSprite_getPosition(current->bus_sp);
    if (current->stat != FLY) {
        sfSprite_setPosition(current->bus_sp,
            (sfVector2f){coor.x + game->status + move, coor.y + 2 + move});
        return;
    }
    sfSprite_setPosition(current->bus_sp, (sfVector2f)
        {coor.x + game->status + move, coor.y});
}

void move_bus(bus_t **head, global_t *game)
{
    bus_t *current = *head;

    while (current != NULL) {
        deplace_bus(current, game);
        change_stat(current, game);
        if (current->dropped != 1)
            change_frame(current, game);
        current = current->next;
    }
}
