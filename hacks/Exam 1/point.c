/**
 *
 * Yousif Alboufradi
 * 2025-09-26
 *
 * This program takes in a point (x, y) in the cartesian plane and determines what quadrant it's located in.
 * It also computes the Manhattan Distance and Euclidean Distance of them.
 *
 */

 #include <stdio.h>
 #include <stdlib.h>
 #include <math.h>

 int main(int argc, char **argv) {

    if(argc != 3) {
        printf("ERROR: two distances needed! \n");
        exit(1);
    }

    double x_pos = atof(argv[1]);
    double y_pos = atof(argv[2]);



    double manhattanDistance = fabs(x_pos) + fabs(y_pos);
    double euclideanDistance = sqrt(x_pos * x_pos + y_pos * y_pos);


    printf("Point: (%f, %f) \n", x_pos, y_pos);


    if(x_pos == 0 & y_pos == 0) {
        printf("Location: Origin\n");
    } else if(x_pos > 0 && y_pos > 0) {
        printf("Location: Quadrant I\n");
    } else if(x_pos < 0 && y_pos > 0) {
        printf("Location: Quadrant II\n");
    } else if(x_pos < 0 && y_pos < 0) {
        printf("Location: Quadrant III\n");
    } else if(x_pos > 0 && y_pos < 0) {
        printf("Location: Quadrant IV\n");
    } else if (x_pos == 0) {
        printf("Location: y-axis\n");
    } else if (y_pos == 0) {
        printf("Location: x-axis\n");
    }

    printf("Manhattan Distance: %f\n", manhattanDistance);
    printf("Euclidean Distance: %f\n", euclideanDistance);





    return 0;
 }