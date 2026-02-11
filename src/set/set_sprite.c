/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"

int set_sprite(sfSprite **sprite, sfTexture **texture, char *path)
{
    *sprite = sfSprite_create();
    if (*texture == NULL)
        *texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(*sprite, *texture, sfTrue);
    return 0;
}
