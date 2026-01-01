/**
 *  Yousif Alboufradi, Mason Melcher
 *  2025-12-11
 *  Vibecoding a program that connects to the schools server to play a game of battleship! (header file)
 */

 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>


 /**
  * A function that will prompt the user for their choice of coordinates to hit
  */
 void promptForShot(int *x, int *y);

/**
 * Builds a JSON string representing the gameid, login name and position to move.
 */
 void buildJSON(char *buffer, int bufferSize, const char *gameId, const char *login, int x, int y);

/**
 * Sends a move request to the game server using hte JSON string and stores the response in a buffer.
 */
 void sendMove(const char *moveJson, char *response, int responseSize);

/**
 * Extracts the string value that is associated with the given key from a JSON
 */
 int extractJsonStringField(const char *json, const char *key,
                           char *out, int outSize);


/**
 * A battleship board to help visualize which coordinates have been hit or not. 
 */
void printBoard(char board[8][8]);