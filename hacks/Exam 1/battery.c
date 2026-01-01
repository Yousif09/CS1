/**
 *
 * Yousif Alboufradi
 * 2025-09-26
 *
 * This program takes in a battery percentage over time,
 * and models the drainage over time with different models
 *
 *
 */

 #include <stdio.h>
 #include <stdlib.h>
 #include <math.h>

 int main(int argc, char **argv) {

    if(argc != 3) {
        printf("ERROR: provide 2 valid inputs\n");
        exit(1);
    }

    double hour = atof(argv[1]);
    double increment = atof(argv[2]);

    double linearModel;
    double piecewiseModel;
    double exponentialModel;
    double smartModel;


    printf("Time     B1     B2     B3     B4\n");
    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");

    for(double t=0; t<=hour; t += increment) {
        linearModel = 100 - 10 * t;
          if(0 <= t && t < 2) {
            piecewiseModel = 100 - 20 * t;
        } else if(2 <= t && t < 5) {
            piecewiseModel = 60 - 5 * (t - 2);

        } else if(5 <= t && t <= 14) {
            piecewiseModel = 45 - 2 * (t - 5);
        }

    exponentialModel = 100 * exp(-0.2 * t);
    smartModel = 100 / (1 + exp(0.8 * (t - 5)));
    printf("%.2f %.2f %.2f %.2f %.2f\n", t, linearModel, piecewiseModel, exponentialModel, smartModel);

    }





    return 0;
 }

