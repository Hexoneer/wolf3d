# SCP-084 (Wolf3D)

A [Wolfenstein 3D](https://en.wikipedia.org/wiki/Wolfenstein_3D)-style game built on a
**raycasting** engine, written in **C** with the **CSFML** libraries.

Raycasting renders a pseudo-3D view from a 2D map: one column of pixels per screen
column, textured walls, floor and ceiling — no GPU, no 3D math library, everything
from scratch.

Made by **Kevin Huynh** & **Hugo Sorgues** (Epitech Marseille, 2025).

## Features

- Raycasting renderer with textured walls, floor and ceiling
- Free look with the mouse, strafing and smooth movement
- Flashlight with a draining battery, gun with sound effects
- Items and interactions, inventory with selectable slots
- Main menu, settings and pause menu
- Save and load system, sound effects and music

## Dependencies

- `gcc` and `make`
- [CSFML](https://www.sfml-dev.org/download/csfml/) (graphics, window, system, audio)

Debian/Ubuntu: `sudo apt install build-essential libcsfml-dev`

Arch: `sudo pacman -S csfml`

## Build and run

```sh
make            # builds ./wolf3d
./wolf3d        # plays
make fclean     # removes objects and binary
make re         # full rebuild
make valgrind   # runs the game under valgrind (leak check)
```

`./wolf3d -h` shows the controls.

## Controls

| Key | Action |
| --- | --- |
| `Z` / `S` | Move forward / backward |
| `Q` / `D` | Strafe left / right |
| `A` / `E` | Look left / right |
| Mouse | Look around |
| Left click | Use selected item |
| `X` | Interact with items |
| `Escape` | Pause the game |

- Have fun <3
