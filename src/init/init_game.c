/*
** EPITECH PROJECT, 2025
** my_hunter
** File description:
** init_game
*/

#include "my.h"

int cover_scale_window(sfSprite *sprite, sfRenderWindow *window, int ratio)
{
    sfVector2u w_size = sfRenderWindow_getSize(window);
    sfFloatRect s_size = sfSprite_getLocalBounds(sprite);
    sfVector2f new_size = {w_size.x / s_size.width / ratio,
        w_size.y / s_size.height / ratio };

    sfSprite_setScale(sprite, new_size);
    return 0;
}

static int set_pos_button(sfRenderWindow *window, sfSprite *sprite, float gap)
{
    sfVector2u w_size = sfRenderWindow_getSize(window);
    sfFloatRect gb = sfSprite_getGlobalBounds(sprite);
    sfVector2f pos;

    pos.x = (float)w_size.x / 2.0f - gb.width / 2.0f;
    pos.y = (float)w_size.y * gap - gb.height / 2.0f;
    sfSprite_setPosition(sprite, pos);
    return 0;
}

static void set_pos_score(sfSprite *button, sfText *score)
{
    sfVector2f but_pos = sfSprite_getPosition(button);
    sfFloatRect but_size = sfSprite_getGlobalBounds(button);
    sfVector2f score_pos = {but_pos.x + (1.5 * but_size.width),
        but_pos.y + (but_size.height * 0.25)};
    sfVector2f but_scale = sfSprite_getScale(button);
    float ratio = but_scale.x;
    unsigned int size_base = 20;
    unsigned int size_score = size_base * ratio;

    sfText_setCharacterSize(score, size_score);
    sfText_setPosition(score, score_pos);
}

static int set_buttons(sfRenderWindow *window, global_t *game)
{
    set_sprite(&BUTTON_SP(game, 0), &BUTTON_TX(game, 0), "asset/Menu/L_1.png");
    set_sprite(&BUTTON_SP(game, 1), &BUTTON_TX(game, 1), "asset/Menu/L_2.png");
    set_sprite(&BUTTON_SP(game, 2), &BUTTON_TX(game, 2), "asset/Menu/L_3.png");
    set_sprite(&BUTTON_SP(game, 3), &BUTTON_TX(game, 3), "asset/Menu/qte.png");
    game->font = sfFont_createFromFile("asset/Menu/font/font.ttf");
    for (int i = 0; i < 3; i++) {
        SCORE(game, i) = sfText_create();
        sfText_setString(SCORE(game, i), "0");
        sfText_setFont(SCORE(game, i), game->font);
        sfText_setColor(SCORE(game, i), sfWhite);
    }
    for (int i = 0; i < 4; i++) {
        cover_scale_window(BUTTON_SP(game, i), window, 12);
        set_pos_button(window, BUTTON_SP(game, i), 0.5 + (float)i / (float)10);
        if (i < 3) {
            set_pos_score(BUTTON_SP(game, i), SCORE(game, i));
        }
    }
    return 0;
}

int set_music(sfMusic **music, char *path)
{
    *music = NULL;
    *music = sfMusic_createFromFile(path);
    sfMusic_setLoop(*music, sfTrue);
    sfMusic_setVolume(*music, 25.f);
    sfMusic_play(*music);
    return 1;
}

static void init_sp_and_tx(global_t *game)
{
    MENU_SP(game) = NULL;
    MENU_TX(game) = NULL;
    for (int i = 0; i < 4; i++) {
        BUTTON_SP(game, i) = NULL;
        BUTTON_TX(game, i) = NULL;
    }
    for (int i = 0; i < 7; i++)
        BACK_SP(game, i) = NULL;
    for (int i = 0; i < 4; i++)
        BACK_TX(game, i) = NULL;
    for (int i = 0; i < 12; i++) {
        H_SP(game, i) = NULL;
        H_TX(game, i) = NULL;
    }
}

static int init_cursor(global_t *game)
{
    set_sprite(&CURSOR_SP(game), &CURSOR_TX(game), "asset/cursor/cursor.png");
    sfSprite_setScale(CURSOR_SP(game), (sfVector2f){0.4, 0.4});
    sfSprite_setOrigin(CURSOR_SP(game),
        (sfVector2f){32, 32});
    return 0;
}

static void init_sound(global_t *game)
{
    BUF_LOSONG(game) = sfSoundBuffer_createFromFile("asset/sounds/loose.ogg");
    LO_SONG(game) = sfSound_create();
    sfSound_setBuffer(LO_SONG(game), BUF_LOSONG(game));
    sfSound_setVolume(LO_SONG(game), 50.f);
}

static void init_bus(global_t *game)
{
    game->busL_tx = sfTexture_createFromFile("asset/sprite/bus_L.png", NULL);
    game->busE_tx = sfTexture_createFromFile("asset/sprite/bus_E.png", NULL);
    game->busD_tx = sfTexture_createFromFile("asset/sprite/bus_D.png", NULL);
    game->bus = NULL;
}

int init_game(global_t *game, sfRenderWindow *window)
{
    game->in_level = -1;
    init_sp_and_tx(game);
    init_cursor(game);
    init_health_bar(game, window);
    init_sound(game);
    init_res(game, window);
    init_bus(game);
    game->play_loose = 0;
    game->health = 3;
    game->clock = sfClock_create();
    game->clock_game = sfClock_create();
    game->status = MENU;
    game->destroy_lvl = -1;
    set_music(&MUSIC(game), "asset/Menu/music_menu.ogg");
    game->in_level = MENU;
    set_sprite(&MENU_SP(game), &MENU_TX(game), "asset/Menu/back.png");
    cover_scale_window(MENU_SP(game), window, 1);
    set_buttons(window, game);
    return 0;
}
