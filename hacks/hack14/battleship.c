/**
 *  Yousif Alboufradi, Mason Melcher
 *  2025-12-11
 *  Vibecoding a program that connects to the schools server to play a game of battleship!
 */

 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>

 #include "battleship.h"


 void promptForShot(int *x, int *y) {
    printf("Enter your shot as: x , y (1-8): \n");
    scanf("%d %d", x, y);
    printf("You chose: (%d, %d)\n", *x, *y);
 }

  void buildJSON(char *buffer, int bufferSize, const char *gameId, const char *login, int x, int y) {
    snprintf(buffer, bufferSize, "{\"game_id\":\"%s\",\"login\":\"%s\",\"x\":%d,\"y\":%d}", gameId, login, x, y);

  }

void sendMove(const char *moveJson, char *response, int responseSize) {
    char cmd[1024];

    snprintf(cmd, sizeof(cmd),"curl -sG \"http://csce.unl.edu:8080/Battleship/Move\" "
             "--data-urlencode 'move=%s'", moveJson);

    FILE *f = popen(cmd, "r");
    if(f == NULL) {
        printf("Failed to run the command\n");
        response[0] = '\0';
        return;
    }

    int c;
    int i=0;
    while((c = fgetc(f)) != EOF && i < responseSize -1 ) {
        response[i++] = (char)c;
    }
    response[i] = '\0';
    pclose(f);
}


int extractJsonStringField(const char *json, const char *key,
                           char *out, int outSize) {


        char pattern[64];
        snprintf(pattern, sizeof(pattern), "\"%s\":\"", key);

        char *start = strstr(json, pattern);
        if(start == NULL) {
            out[0] = '\0';
            return 0;
        }

        start += strlen(pattern);
        char *end = strchr(start, '"');
        if(end == NULL) {
            out[0] = '\0';
            return 0;

        }
        int length = end - start;
        if(length >= outSize) {
            length = outSize -1;
        }
        for(int i=0; i<length; i++) {
            out[i] = start[i];
        }
        out[length] = '\0';
        return 1;

    }


void printBoard(char board[8][8]) {
    printf("  1 2 3 4 5 6 7 8\n");
    for(int r = 0; r < 8; r++) {
        printf("%d ", r + 1);
        for(int c = 0; c < 8; c++) {
            printf("%c ", board[r][c]);
        }
        printf("\n");
    }
}
