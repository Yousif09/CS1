/**
 * Yousif Alboufradi
 *
 * 2025-09-04
 *
 * A program that prompts the user to enter a latitude and longitude of two locations
 * and it computes the distance between them.
 *
 */

 #include <stdio.h>
 #include <math.h>
 #include <stdlib.h>



int main(int argc, char **argv) {

    double latitude;
    double longitude;
    double desLatitude;
    double desLongitude;
    double diff;
    double airDist;
    double radLatO;
    double radLongO;
    double radLatD;
    double radLongD;






    // User input for the origin
    printf("Enter the latitude of origin: ");
    scanf("%lf", &latitude);
    printf("Enter the longitude of origin: ");
    scanf("%lf", &longitude);

    // User input for the destination
    printf("Enter the latitude of destination: ");
    scanf("%lf", &desLatitude);
    printf("Enter the longitude of destination: ");
    scanf("%lf", &desLongitude);


    // Converting values into radians
    radLatO = (latitude / 180) * M_PI;
    radLongO = (longitude / 180) * M_PI;
    radLatD = (desLatitude / 180) * M_PI;
    radLongD = (desLongitude / 180) * M_PI;



    // Computing the difference between the destination and origin
    diff = radLongD - radLongO;


    printf("Location Distance\n========================\n");
    printf("Origin:     (%lf),(%lf)\n", latitude, longitude);
    printf("Destination: (%lf),(%lf)\n", desLatitude, desLongitude);

    // Calculating air distance between the two points
    airDist = acos(sin(radLatO) * (sin(radLatD)) + cos(radLatO) * cos(radLatD) * cos(diff)) * 6371;
    printf("Air distance is: %lf kms\n", airDist);





    return 0;
}