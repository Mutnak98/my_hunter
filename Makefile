##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Makefile
##

CC = epiclang
CFLAGS = -Wall -Wextra -I./include/
SRC = src/my_hunter.c\
	src/my_string.c\
	src/my_malloc.c\
	src/my_getnbr.c\
	src/init/init_game.c\
	src/set/set_sprite.c\
	src/destroy/destroy_all.c\
	src/check/check_event.c\
	src/draw/draw_sprite.c\
	src/logical/logical_game.c\
	src/logical/logical_lvl1.c\
	src/logical/logical_lvl2.c\
	src/logical/logical_lvl3.c\
	src/check/check_music.c\
	src/check/check_pos_bus.c\
	src/check/check_depassed_bus.c\
	src/move/move_bg.c\
	src/init/init_health_bar.c\
	src/set/set_all_scale.c\
	src/init/init_res.c\
	src/bus/create_bus.c\
	src/move/move_bus.c\
	src/move/change_score.c
OBJ = $(SRC:.c=.o)
NAME = my_hunter

all: $(OBJ) $(NAME)

$(NAME):
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME) -lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re