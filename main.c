#include "treasure.h"

int main(void) {
    int map[SIZE][SIZE];
    int playerX = 0;
    int playerY = 0;
    char direction;

    printf("Welcome to the Treasure Hunt!\n\n");

    initializeMap(map);
    displayMap(map, playerX, playerY);
    leaveTrace(map, playerX, playerY); // Leave initial trace on player start position

    while (1) {
        // User input menu
        printf("Your current position is (%d, %d).\nEnter direction (U/D/L/R, Q to quit): ", playerX, playerY);
        scanf(" %c", &direction);
        if (direction == 'Q') break;
        if (direction != 'U' && direction != 'D' && direction != 'L' && direction != 'R') {
            printf("INVALID MOVE\n");
            continue;
        }

        // If valid move, leave trace
        if (move(&playerX, &playerY, direction)) {
            leaveTrace(map, playerX, playerY);
        } else {
            printf("INVALID MOVE\n");
            continue;
        }

        displayMap(map, playerX, playerY);

        if (checkTreasure(playerX, playerY)) {
            printf("Congrats! You found the treasure.\n");
            break;
        }
    }

    return 0;
}