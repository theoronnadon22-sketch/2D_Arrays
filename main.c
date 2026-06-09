#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void PrintMap(char map[20][20]);
void InitialiseMap(char map[20][20]);
void GenerateRocks(char map[20][20]);
void CreateRiver(char map[20][20]);
int main(void) {
    srand(time(NULL));
    char map[20][20]; //creats a 20 by 20 grid
    InitialiseMap(map);
    GenerateRocks(map);
    CreateRiver(map);
    PrintMap(map);
    return 0;
}
void PrintMap(char map[20][20]) {
    printf("----------------------\n");
    for (int row = 0; row < 20; row++) {
        printf("|");
        for (int col = 0; col < 20; col++) {
            printf("%c",map[row][col]);
        }
        printf("|");
        printf("\n");
    }
    printf("----------------------\n");

}
void InitialiseMap(char map[20][20]) {
    for (int row = 0; row < 20; row++) {
        for (int col = 0; col < 20; col++) {
            map[row][col] = ' ';
        }
    }
}
void GenerateRocks(char map[20][20]) {
    int row, col;
    for (int i = 0; i  < 20; i++) {
        int row = rand() % 20; // random number between 0-19
        int col = rand() % 20;
        map[row][col] = '0';
    }
}
void CreateRiver(char map[20][20]) {
    int riverWidth = rand() % 5 + 1;
    int riverStart = rand() % 15;
    for (int row = 0; row < 20; row++) {
        for (int i = 0; i < riverWidth; i++) {
            //riverWidth = rand() % 5 + 1;
            map[row][riverStart + i] = '~';
        }
        riverStart += (rand() % 3) - 1;
        riverWidth = rand() % 5 + 1;
        if (riverStart < 0) riverStart = 0;
        if (riverStart > 20 - riverWidth) riverStart = 20 - riverWidth;
    }
}