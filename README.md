# Simple C Combat Project

This is a small C project created to practice the basics of the language, especially:

* `struct`
* pointers
* passing values by reference
* separating code into `.c` and `.h` files

The goal is learning, not building a full game.

---

## Project structure

```
.
├── main.c
├── player.c
├── player.h
├── enemy.c
├── enemy.h
```

---

## What the program does

* Creates a player and an enemy (Slime)
* Prints their initial stats
* Simulates a few combat turns
* Uses pointers to modify health and damage values
* Checks the result at the end

Everything is kept simple on purpose.

---

## How to compile and run

```bash
gcc main.c player.c enemy.c -o game
./game
```

---

## What this project is for

This project is for practicing:

* C syntax
* pointers and memory access
* structs and `->`
* basic program structure

It is not meant to be a complete game system.

---

## Possible next steps

* Add a combat loop
* Support multiple enemies
* Add more actions (skills, items)

---

Simple, clean, and focused on learning C.
