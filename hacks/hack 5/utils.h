/**
 *
 * Yousif Alboufradi
 * Mason Melcher
 *
 * 2025-10-02
 *
 * header file that declares all of the functions being used. 3 in this case
 *
 */


 #include <stdlib.h>
 #include <stdio.h>
 #include <math.h>



/**
 *
 * Converts degrees to radians using the formula d * pi / 180
 *
 */
double degreesToRadians(double degree);





/**
 *
 * Computes the air distance between two locations identified by their latitude and longitude
 * using the given equation: acos(sin(radLatO) * (sin(radLatD)) + cos(radLatO) * cos(radLatD) * cos(diff)) * 6371.
 *
 */
double getAirDistance(double originLatitude, double originLongitude, double destinationLatitude, double destinationLongitude);




/**
 *
 * Computes the dilated time given normal time and the percentage of the speed of light.
 *
 */
double lorentzTimeDilation(double t, double percentC);


