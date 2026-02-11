/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <stdlib.h>

void change_score(global_t *game, sfText *score)
{
    sfTime time = sfClock_getElapsedTime(game->clock_game);
    int seconds = (int)sfTime_asSeconds(time);
    const char *score_str = sfText_getString(score);
    int score_prec = my_getnbr(score_str);
    char *buffer = my_malloc_buffer(1);

    if (seconds > score_prec) {
        my_put_nbr(seconds, &buffer);
        sfText_setString(score, buffer);
    }
    free(buffer);
}
