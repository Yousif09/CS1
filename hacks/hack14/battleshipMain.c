/**
 *  Yousif Alboufradi, Mason Melcher
 *  2025-12-11
 *  Vibecoding a program that connects to the schools server to play a game of battleship!
 */

 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>

 #include "battleship.h"

int main(int argc, char **argv) {
    int x, y;

    const char *login = "yalboufradi2";
    const char *gameId = "86de980c";


    char board[8][8];


    for(int r = 0; r < 8; r++) {
        for(int c = 0; c < 8; c++) {
            board[r][c] = '.';
        }
    }

    printf("-=-=-=-=-=-=-=-=-=-=-=-\n");
    printf("Welcome to Battleship!\n");
    printf("-=-=-=-=-=-=-=-=-=-=-=-\n");

    char gameStatus[32];
    strcpy(gameStatus, "playing");

    while(strcmp(gameStatus, "playing") == 0) {

        promptForShot(&x, &y);

        char Json[256];
        buildJSON(Json, sizeof(Json), gameId, login, x, y);

        char response[1024];
        sendMove(Json, response, sizeof(response));

        printf("Server response: %s\n", response);

        char result[32];
        char message[256];

        if(extractJsonStringField(response, "result", result, sizeof(result))) {
            printf("Shot result: %s\n", result);
        } else {
            printf("Shot result: (not found in JSON)\n");
        }

        if(extractJsonStringField(response, "game_status", gameStatus, sizeof(gameStatus))) {
            printf("Game status: %s\n", gameStatus);
        } else {
            printf("Game status: (not found in JSON)\n");
        }

        if(strcmp(result, "HIT") == 0) {
            board[y - 1][x - 1] = 'H';
        } else if(strcmp(result, "MISS") == 0) {
            board[y - 1][x - 1] = 'M';
        }

        printBoard(board);
    }

    return 0;
}
