#include "treasure.h"

// Initializes map 2D array
void initializeMap(int map[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            *(*(map + i) + j) = 0;
        }
    }
}

// Displays map in readable format, including player location
void displayMap(int map[SIZE][SIZE], int playerX, int playerY) {
    printf("Here is your map:\n");
    for (int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            if (i == playerX && j == playerY) printf("[P] "); // Player location
            else printf("[%d] ", *(*(map + i) + j)); // Non-player location
        }
        printf("\n");
    }
    printf("\n");
}

// Moves player
int move(int *x, int *y, char direction) {
    // Temporary variables
    int newRow = *x;
    int newCol = *y;
    // Update temp variables to new location
    if (direction == 'U') newRow--;
    else if (direction == 'D') newRow++;
    else if (direction == 'L') newCol--;
    else if (direction == 'R') newCol++;
    else return 0; // Invalid input

    // New coord bounds check (if new index outside bounds)
    if (newRow < 0 || newRow >= SIZE || newCol < 0 || newCol >= SIZE) return 0; // Outside bounds
    else {
        *x = newRow;
        *y = newCol;
    }
    return 1;
}

// Checks if treasure is on player location
int checkTreasure(int x, int y) {
    if (x == TREASURE_X && y == TREASURE_Y) return 1;
    return 0;
}

// Leaves a trace of 1 on each path location visited
int leaveTrace(int map[SIZE][SIZE], int x, int y) {
    if (*(*(map + x) + y) == 0) {
        *(*(map + x) + y) = 1;
        return 1;
    }
    return 0;
}
