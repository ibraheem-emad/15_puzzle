# 15 Puzzle

The classic 15 puzzle as a command-line game, written in C++ with no external libraries.
Slide the numbered tiles into order from 1 to 15, with the empty space in the bottom-right corner. A timer shows how long you took when you win.

## Features

- Random starting board that is always solvable
- Keyboard controls with input checking
- Timer that shows your solving time at the end
- Standard C++ only, no external libraries

## How to play

Type a letter and press Enter to slide a tile into the empty space:

| Key | Action |
|-----|--------|
| `w` | Slide the tile below the empty space up |
| `s` | Slide the tile above the empty space down |
| `a` | Slide the tile to the right of the empty space left |
| `d` | Slide the tile to the left of the empty space right |

You win when the board looks like this:

```
|  1 ,   2 ,   3 ,   4 |
|  5 ,   6 ,   7 ,   8 |
|  9 ,  10 ,  11 ,  12 |
| 13 ,  14 ,  15 ,     |
```

## How the board is always solvable

Only half of all random tile orders can be solved. After shuffling, the game counts the "inversions" (pairs of tiles in the wrong order). With the empty space starting in the top-left corner, the board is solvable only when that count is odd, so the game reshuffles until it is.

## Building

Requires a C++17 compiler.

**Visual Studio:** create an empty C++ console project, add `main.cpp`, `Board.cpp` and `Board.h` (Project > Add Existing Item), then build and run.

**g++:**

```
g++ -std=c++17 -O2 main.cpp Board.cpp -o puzzle
```

Then run `puzzle.exe` on Windows or `./puzzle` on Linux and macOS.

## Project structure

| File | Purpose |
|------|---------|
| `main.cpp` | Game loop, input and timer |
| `Board.h` / `Board.cpp` | The board: shuffling, drawing, moves and win check |
