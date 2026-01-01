
/**
* CSCE 155E - Fall 2025
*
* Yousif Alboufradi
* 2025-10-24
*
* Header file for function prototypes
*
*/


#define M2_TO_FT2 10.76391
#define MAX_ELEVATION 100000.0


 typedef enum {
    SUCCESS,
    NULL_ERROR,
    INVALID_DIMENSION,
} UtilErrorCode;



/**
* Returns a new array (of size numPoints) of converted values from
* the given array. The given array is assumed to be square meters
* and the returned array is in square feet.
*/
double * convertFlow(const double *flow, int numPoints);
/**
* Finds the minimum elevation in the given (n x m) grid of elevations.
* reports the location in the two pass-by-reference variables, minRowIndex
* and minColIndex. Returns a non-zero error code for any errors.
*/
int minElevation(double **elevations, int n, int m, int *minRowIndex, int
*minColIndex);
/**
* Computes the total flood capacity of the given (n x m) grid of elevations
* with respect to the given waterLevel.
*/
double floodCapacity(double **elevations, int n, int m, double waterLevel);
