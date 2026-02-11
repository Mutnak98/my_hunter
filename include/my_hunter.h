/*
** EPITECH PROJECT, 2025
** my_hunter.h
** File description:
** my_hunter.h
*/

#ifndef MY_HUNTER
    #define MY_HUNTER
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #define BUTTON_SP(global, i) (global)->asset.menu.button_sp[i]
    #define BUTTON_TX(global, i) (global)->asset.menu.button_tx[i]
    #define MENU_SP(global) (global)->asset.menu.menu_sp
    #define MENU_TX(global) (global)->asset.menu.menu_tx
    #define MUSIC(global) (global)->asset.music
    #define SCORE(global, i) (global)->time_score[i]
    #define BACK_SP(global, i) (global)->asset.back_sp[i]
    #define BACK_TX(global, i) (global)->asset.back_tx[i]
    #define H_SP(global, i) (global)->asset.health_sp[i]
    #define H_TX(global, i) (global)->asset.health_tx[i]
    #define CURSOR_SP(global) (global)->cursor_sp
    #define CURSOR_TX(global) (global)->cursor_tx
    #define BUF_LOSONG(global) (global)->asset.buf_losong
    #define LO_SONG(global) (global)->asset.lo_song
    #define LO_SP(global) (global)->asset.lo_sp
    #define LO_TX(global) (global)->asset.lo_tx

typedef struct menu {
    sfSprite *menu_sp;
    sfTexture *menu_tx;
    sfMusic *menu_music;
    sfSprite *button_sp[4];
    sfTexture *button_tx[4];
} menu_t;

typedef struct asset {
    menu_t menu;
    sfMusic *music;
    sfSoundBuffer *buf_losong;
    sfSound *lo_song;
    sfSprite *lo_sp;
    sfTexture *lo_tx;
    sfSprite *back_sp[7];
    sfTexture *back_tx[4];
    sfSprite *health_sp[12];
    sfTexture *health_tx[12];
} asset_t;

typedef struct bus {
    int stat;
    sfSprite *bus_sp;
    sfIntRect frame;
    sfVector2f velo;
    sfSound *pop_song;
    sfSoundBuffer *buf_popsong;
    int explosed;
    int dropped;
    int depassed;
    float elapse;
    struct bus *next;
} bus_t;

typedef struct global {
    asset_t asset;
    sfClock *clock_game;
    sfTime time_game;
    sfClock *clock;
    sfTime time;
    sfTexture *cursor_tx;
    sfSprite *cursor_sp;
    sfTexture *busL_tx;
    sfTexture *busE_tx;
    sfTexture *busD_tx;
    bus_t *bus;
    sfFont *font;
    sfText *time_score[3];
    float elapse;
    int play_loose;
    int health;
    int status;
    int in_level;
    int destroy_lvl;
} global_t;

enum game_state {
    MENU,
    LEVEL_1,
    LEVEL_2,
    LEVEL_3,
};

enum bus_state {
    FLY,
    STOP,
    DROP,
};

#endif
