#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Symbolic constants
#define SIZE 5
#define TREASURE_X 2
#define TREASURE_Y 3

// Function prototypes
void initializeMap(int map[SIZE][SIZE]);
void displayMap(int map[SIZE][SIZE], int playerX, int playerY);
int move(int *x, int *y, char direction);
int checkTreasure(int x, int y);
int leaveTrace(int map[SIZE][SIZE], int x, int y);
