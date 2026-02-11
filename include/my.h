/*
** EPITECH PROJECT, 2025
** my_hunter.h
** File description:
** my_hunter.h
*/

#ifndef MY_H
    #define MY_H
    #include "my_hunter.h"
    #include <stdlib.h>
    #include <time.h>

int cover_scale_window(sfSprite *sprite, sfRenderWindow *window, int ratio);
int init_game(global_t *game, sfRenderWindow *window);
int set_sprite(sfSprite **sprite, sfTexture **texture, char *path);
int destroy_all(sfRenderWindow *window, global_t *game);
int destroy_menu(global_t *game);
int destroy_lvl(global_t *game, int level);
void destroy_bus(bus_t **head);
int set_music(sfMusic **music, char *path);
int check_event(sfEvent *event, sfRenderWindow *window, global_t *game);
int logical_game(sfRenderWindow *window, global_t *game);
int logical_lvl1(sfRenderWindow *window, global_t *game);
int logical_lvl2(sfRenderWindow *window, global_t *game);
int logical_lvl3(sfRenderWindow *window, global_t *game);
int draw_game(sfRenderWindow *window, global_t *game);
int draw_sprite_menu(sfRenderWindow *window, global_t *game);
int draw_sprite_lvl(sfRenderWindow *window, global_t *game);
int check_music(global_t *game, int stat, char *path);
int set_all_scale(sfRenderWindow *window, global_t *game, int stat);
void move_bg(global_t *game);
void init_health_bar(global_t *game, sfRenderWindow *window);
void init_res(global_t *game, sfRenderWindow *window);
bus_t *create_bus(int dif, global_t *game, sfRenderWindow *window);
void create_bus_new(bus_t **head, int dif, global_t *game,
    sfRenderWindow *window);
int randint(int min, int max);
void move_bus(bus_t **head, global_t *game);
void check_pos_bus(bus_t **head, global_t *game);
void check_depassed_bus(bus_t **head);
void manage_bus(global_t *game, sfRenderWindow *window, float dif);
void change_score(global_t *game, sfText *score);
int my_strlen(char const *str);
int my_putstr(char const *str);
int my_putstr_error(char const *str);
int my_strncmp(char const *s1, char const *s2, int n);
char *my_strcpy(char *dest, char const *src);
char *my_strcat(char *dest, char const *src);
int my_getnbr(char const *str);
char *my_malloc_buffer(int length);
char *my_realloc_put(char *dest, char *src);
char *my_realloc_n_put(char *dest, char const *src, int n);
void my_put_nbr(long long nb, char **dest);
int my_strncmp(char const *s1, char const *s2, int n);

#endif
