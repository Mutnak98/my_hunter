/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>
#include <stdbool.h>

void check_pos_bus(bus_t **head, global_t *game)
{
    bus_t *current = *head;
    sfVector2f coor;

    while (current != NULL) {
        coor = sfSprite_getPosition(current->bus_sp);
        if (current->stat == FLY && coor.x >= 2100 && current->depassed != 1) {
            game->health--;
            current->depassed = 1;
        }
        if (current->stat == DROP && coor.y >= 1400 && current->depassed != 1)
            current->depassed = 1;
        current = current->next;
    }
}
