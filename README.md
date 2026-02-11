# my_hunter — “Bus Hunter” (CSFML)

A small arcade game inspired by *Duck Hunt*, rewritten with a twist: **flying buses** invade the sky and your job is to **send them back to the bus stop**.

You play with a custom cursor shaped like a **bus stop sign**, and must click buses before they pass through the screen.

## Features

* **3 difficulty levels** (Level 1 / Level 2 / Level 3)
* **Menu** with level selection + quit button
* **Custom cursor** (bus stop sign)
* **Animated buses** (fly → hit → drop)
* **Music & sound effects**
* **Health system** (you have **3 lives**)
* **Score based on survival time** (timer)

---

## Controls

* **Left click**: stop a bus (send it back / make it drop)
* **ESC** (in game): return instantly to the main menu
* Close button: quit the game

You can also display a short help message:

```bash
./my_hunter -h
```

---

## How to play

1. Launch the game
2. Choose a difficulty (Level 1 / 2 / 3)
3. **Click on flying buses** to stop them and prevent them from leaving the screen
4. If a bus escapes (goes too far), you lose **1 health**
5. At **0 health**, you lose and the game returns to the menu after a short “game over” moment

### Difficulty

Higher levels increase the challenge by making buses appear **more frequently** and the pace more intense.

---

## Build

### Requirements

* Linux environment with a graphical display (`DISPLAY` must be set)
* **CSFML** (graphics, window, system, audio)
* `make`

### Compile

From the project root:

```bash
make
```

This produces the executable:

```bash
./my_hunter
```

### Clean

```bash
make clean
make fclean
make re
```

> Note: the Makefile uses `CC = epiclang` (Epitech environment).
> If you are compiling outside Epitech, you can change it to `gcc` (or `clang`) in the Makefile.

---

## Run

```bash
./my_hunter
```

Help:

```bash
./my_hunter -h
```

---

## Project structure

* `src/` — game logic, rendering, events, bus management
* `include/` — headers and structures
* `asset/` — sprites, music, sounds, fonts
* `Makefile` — build rules

---

## Notes

* The game won’t start if no graphical environment is detected (no `DISPLAY`).
* All assets are loaded from the `asset/` folder, so keep the folder next to the binary.

---
