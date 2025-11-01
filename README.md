# 🏴‍☠️ Pointer-Based Treasure Hunt

A grid-based adventure game written in **C**, where the player navigates a 5x5 treasure map using **pointers** to track and update their position.  
The program focuses on pointer manipulation, boundary checking, and modular design — wrapped in a fun treasure-hunting theme.

---

## Project Overview

**Pointer-Based Treasure Hunt** is a simple text-based game built to explore **pointer-based movement** and **pass-by-reference programming** in C.  
Players traverse a 5x5 grid, moving in any direction until they find the hidden treasure.  
All position updates are handled using pointer arithmetic, ensuring that movement and state changes are performed indirectly in memory.

The project emphasizes:
- Safe pointer operations and boundary enforcement  
- Modular function-based programming  
- Clear, readable output for position tracking  
- Use of symbolic constants for map configuration  

---

## Features

- **Player Movement** — Navigate using `U`, `D`, `L`, `R` controls (Up, Down, Left, Right)  
- **Dynamic Map Display** — View your current position updated in real time  
- **Treasure Detection** — Automatically detect and celebrate when the treasure is found  
- **Bounds Checking** — Prevent movement outside the 5x5 map  
- **Tracing** — Mark visited cells and identify revisited areas  

---

## Build Instructions

gcc main.c treasure.c -o treasure-hunt

./treasure-hunt