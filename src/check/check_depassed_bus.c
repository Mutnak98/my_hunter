/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdio.h>
#include <stdbool.h>

static void delate_bus(bus_t **head, bus_t **current, bus_t **previous)
{
    bus_t *bus_delete = *current;

    if (*previous == NULL) {
        *head = (*current)->next;
        *current = *head;
    }
    if (*previous != NULL) {
        (*previous)->next = (*current)->next;
        *current = (*current)->next;
    }
    sfSprite_destroy(bus_delete->bus_sp);
    sfSound_destroy(bus_delete->pop_song);
    sfSoundBuffer_destroy(bus_delete->buf_popsong);
    free(bus_delete);
}

void check_depassed_bus(bus_t **head)
{
    bus_t *current = *head;
    bus_t *previous = NULL;

    while (current != NULL) {
        if (current == NULL)
            return;
        if (current->depassed == 1)
            delate_bus(head, &current, &previous);
        if (current != NULL && current->depassed != 1) {
            previous = current;
            current = current->next;
        }
    }
}
