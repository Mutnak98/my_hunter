/*
** EPITECH PROJECT, 2025
** My_hunter
** File description:
** my_hunter
*/

#include "my.h"
#include <unistd.h>
#include <stdlib.h>

static void loop_game(sfRenderWindow *window, global_t *game, sfEvent *event)
{
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, event))
            check_event(event, window, game);
        sfRenderWindow_clear(window, sfBlack);
        logical_game(window, game);
        draw_game(window, game);
        sfRenderWindow_display(window);
    }
}

static int my_hunter(void)
{
    sfVideoMode video_mode = {1920, 1080, 32};
    sfRenderWindow *window = sfRenderWindow_create(video_mode,
        "Hunter", sfDefaultStyle, NULL);
    global_t game = {0};
    sfEvent event;

    sfRenderWindow_setFramerateLimit(window, 250);
    srand(time(NULL));
    init_game(&game, window);
    loop_game(window, &game, &event);
    return destroy_all(window, &game);
}

static int write_h(void)
{
    my_putstr("My_Hunter: a simple shooting game inspired by Duck Hunt.\n\n");
    my_putstr("Description:\nYou are a bus controller. ");
    my_putstr(
        "Epiflix bus appear on the screen and move from one side to another\n");
    my_putstr("Click on the bus to send it back to the bus stop.\n\n");
    my_putstr("User inputs:\n- Mouse click: stop bus\n");
    my_putstr("- ESC (in game): return quickly to the main menu\n");
    return 0;
}

static int parse_env(char **env)
{
    for (int i = 0; env[i] != NULL; i++) {
        if (my_strncmp(env[i], "DISPLAY", 7) == 0)
            return 0;
    }
    return my_putstr_error("No environment graphical");
}

int main(int ac, char **av, char **env)
{
    if (parse_env(env) == 84)
        return 84;
    if (ac == 1) {
        if (my_hunter() == 0)
            return 0;
        return 84;
    }
    if (ac == 2 && my_strncmp(av[ac - 1], "-h", 3) == 0)
        return write_h();
    return my_putstr_error("too many arguments or bad argument\n");
}
