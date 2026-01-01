
/**
* CSCE 155E - Fall 2025
*
* Exam 2 tester - use this file, modify it, etc. to debug
* your functions, but you will not be handing it in.
*
*/
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include "flood_utils.h"
/**
* A utility function to print an array of n double values
*/
void printArray(const double *arr, int n);
int main(int argc, char **argv) {
int errorCode;
double flow[] = {350, 352.5, 351.2, 355.2, 354.0};
double *sqftFlow = convertFlow(flow, 5);
printf("Square Feet Flow: ");
printArray(sqftFlow, 5);
double **map = (double **) malloc(sizeof(double *) * 3);
double a[] = { 9.50, 4.75, 7.25, 8.25, 8.25 };
double b[] = { 8.50, 9.35, 6.45, 6.50, 7.25 };
double c[] = { 7.50, 8.60, 4.50, 5.50, 5.75 };
map[0] = a;
map[1] = b;
map[2] = c;
int n = 3, m = 5;
int minRowIndex, minColIndex;
errorCode = minElevation(map, n, m, &minRowIndex, &minColIndex);
printf("minimum location: (%d, %d) = %f\n", minRowIndex, minColIndex,
map[minRowIndex][minColIndex]);
double capacity = floodCapacity(map, n, m, 6.0);
printf("Total flood capacity: %f\n", capacity);
return 0;
}
void printArray(const double *arr, int n) {
if(arr == NULL || n < 0) {
printf("[]\n");
}
printf("[");
for(int i=0; i<n-1; i++) {
printf("%.2f, ", arr[i]);
}
printf("%.2f]\n", arr[n-1]);
return;
}
