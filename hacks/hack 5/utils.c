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

 #include "utils.h"




    double degreesToRadians(double degree) {
        return (degree * M_PI) / 180;
    }


    double getAirDistance(double originLatitude, double originLongitude, double destinationLatitude, double destinationLongitude) {
        double radLatO = (originLatitude / 180) * M_PI;
        double radLongO = (originLongitude / 180) * M_PI;
        double radLatD = (destinationLatitude / 180) * M_PI;
        double radLongD = (destinationLongitude / 180) * M_PI;

        double diff = radLongD - radLongO;
        double airDist = acos(sin(radLatO) * (sin(radLatD)) + cos(radLatO) * cos(radLatD) * cos(diff)) * 6371;
        return airDist;
    }



    double lorentzTimeDilation(double t, double percentC) {

        if(percentC < 0.0 || percentC >= 1.0) {
            printf("not within the valid range\n");
        }
        double T = t / sqrt(1-((pow(percentC, 2))));
        return T;
    }






