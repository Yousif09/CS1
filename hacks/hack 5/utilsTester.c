/**
 *
 * Yousif Alboufradi
 * Mason Melcher
 *
 * 2025-10-02
 *
 * Creating a small library of functions that have specific functionality and practicing testing them.
 *
 */



 #include <stdlib.h>
 #include <stdio.h>
 #include <math.h>

 #define DELTA 0.01

 #include "utils.h"

 int main(int argc, char **argv) {






  double d;
  double result;
  double expectedResult;
  int numPassed = 0;
  int numFailed = 0;
  double originLatitude;
  double originLongitude;
  double destinationLatitude;
  double destinationLongitude;
  double t;
  double percentC;

// TEST CASES FOR degreesToRadians:


 d = 60;
 expectedResult = 1.0472;
 printf("TESTING: degreesToRadians(%.1f): ", d);
 result = degreesToRadians(d);
 if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: degreesToRadians returned %.2f, expected %.2f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }




 d = 200;
 expectedResult = 3.4906;
 printf("TESTING: degreesToRadians(%.1f): ", d);
 result = degreesToRadians(d);
 if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: degreesToRadians returned %.2f, expected %.2f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }



 d = 150;
 expectedResult = 2.6179;
 printf("TESTING: degreesToRadians(%.1f): ", d);
 result = degreesToRadians(d);
 if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: degreesToRadians returned %.2f, expected %.2f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }





  // TEST CASES FOR getAirDistance

  // PARIS TO NEW YORK
  originLatitude = 48.864716, originLongitude = 2.349014, destinationLatitude = 40.730610 , destinationLongitude = -73.935242;
  expectedResult = 5830.71;
  printf("TESTING: getAirDistance(%f, %f, %f, %f): ", originLatitude, originLongitude, destinationLatitude, destinationLongitude);
  result = getAirDistance(originLatitude, originLongitude, destinationLatitude, destinationLongitude);
  if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: getAirDistance returned %f, expected %f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }



  // LONDON TO TOKYO
  originLatitude = 51.509865, originLongitude = -0.118092, destinationLatitude = 35.652832 , destinationLongitude = 139.839478;
  expectedResult = 9567.23;
  printf("TESTING: getAirDistance(%f, %f, %f, %f): ", originLatitude, originLongitude, destinationLatitude, destinationLongitude);
  result = getAirDistance(originLatitude, originLongitude, destinationLatitude, destinationLongitude);
  if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: getAirDistance returned %f, expected %f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }



  //LA to Sydney
  originLatitude = 34.052235, originLongitude = -118.243683, destinationLatitude = -33.868820 , destinationLongitude = 151.209290;
  expectedResult = 12073.51;
  printf("TESTING: getAirDistance(%f, %f, %f, %f): ", originLatitude, originLongitude, destinationLatitude, destinationLongitude);
  result = getAirDistance(originLatitude, originLongitude, destinationLatitude, destinationLongitude);
  if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: getAirDistance returned %f, expected %f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }





  // TEST CASES FOR lorentzTimeDilation




 t = 15, percentC = 0.5;
 expectedResult = 17.32;
 printf("TESTING: lorentzTimeDilation(%.2f, %.2f): ", t, percentC);
 result = lorentzTimeDilation(t, percentC);
 if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: lorentzTimeDilation returned %.2f, expected %.2f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }





 t = 10, percentC = 0.1;
 expectedResult = 10.05;
 printf("TESTING: lorentzTimeDilation(%.2f, %.2f): ", t, percentC);
 result = lorentzTimeDilation(t, percentC);
 if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: lorentzTimeDilation returned %.2f, expected %.2f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }





 t = 20, percentC = 0.9;
 expectedResult = 45.88;
 printf("TESTING: lorentzTimeDilation(%.2f, %.2f): ", t, percentC);
 result = lorentzTimeDilation(t, percentC);
 if(fabs(result - expectedResult) > DELTA) {
    printf("FAILED: lorentzTimeDilation returned %.2f, expected %.2f\n", result, expectedResult);
    numFailed++;
  } else {
    printf("PASSED\n");
    numPassed++;
  }








  printf("Number Test Cases Passed: %6d\n", numPassed);
  printf("Number Test Cases Failed: %6d\n", numFailed);
  printf("Percent Passed:           %6.2f\n", 100.0 * numPassed / (numPassed + numFailed));



    return 0;
 }



