
/**
* CSCE 155E - Fall 2025
*
* Yousif Alboufradi
* 2025-10-24
*
* Implementing functions to monitor flood control
*
*/


#include <stdlib.h>
#include <stdio.h>
#include <math.h>

#include "flood_utils.h"


double * convertFlow(const double *flow, int numPoints) {
    if(flow == NULL || numPoints < 0) {
        return NULL;
    }


    double *newArray = (double *) malloc( sizeof(double ) * numPoints);

    for(int i=0; i < numPoints; i++) {

        newArray[i] = flow[i] * M2_TO_FT2;


    }
    return newArray;



}


int minElevation(double **elevations, int n, int m, int *minRowIndex, int *minColIndex) {
    if(elevations == NULL || minRowIndex == NULL || minColIndex == NULL) {
        return NULL_ERROR;
    }
    if(n < 0 || m < 0) {
        return INVALID_DIMENSION;
    }

    double minElevation = MAX_ELEVATION;

    for(int i=0; i < n; i++) {
        for(int j=0; j < m; j++) {
            if(elevations[i][j] < minElevation) {
                minElevation = elevations[i][j];
                *minRowIndex = i;
                *minColIndex = j;

            }


        }
    }
    return SUCCESS;




}



double floodCapacity(double **elevations, int n, int m, double waterLevel) {
    if(elevations == NULL) {
        return NULL_ERROR;
    }
    if(n < 0 || m < 0 || waterLevel < 0) {
        return INVALID_DIMENSION;
    }

    double floodWater = 0;
    for(int i=0; i < n; i++) {
        for(int j=0; j < m; j++) {
            if(elevations[i][j] < waterLevel) {
                double diff = waterLevel - elevations[i][j];
                floodWater += diff;
            }

        }
    }
    return floodWater;

}






