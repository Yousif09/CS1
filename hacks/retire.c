/**
 * Yousif Alboufradi
 *
 * Mason Melcher
 *
 *
 * 2025-09-18
 *
 * This program generates an amortization table for a 401(k) account and read command line arguments.
 *
 *
 */

 #include <stdio.h>
 #include <math.h>
 #include <stdlib.h>


 int main(int argc, char **argv) {



  if(argc != 6) {
    printf("ERROR\n");
    exit(1);
    }


    double startingBalance = atof(argv[1]);
     if(startingBalance < 0) {
      printf("ERROR: one or more of your inputs is invalid\n");
      exit(1);
    }
    double monthlyCont = atof(argv[2]);
     if(monthlyCont < 0) {
      printf("ERROR: one or more of your inputs is invalid\n");
      exit(1);
    }
    double averageReturn = atof(argv[3]);
    if(averageReturn < 0) {
      printf("ERROR: one or more of your inputs is invalid\n");
      exit(1);
    }
    double averageInflation = atof(argv[4]);
    if(averageInflation < 0) {
      printf("ERROR: one or more of your inputs is invalid\n");
      exit(1);
    }
    double retirement = atof(argv[5]);
    if(retirement < 0) {
      printf("ERROR: one or more of your inputs is invalid\n");
      exit(1);
    }




    double adjustedRate = (1 + averageReturn) / (1 + averageInflation) - 1; // inflation adjusted rate of re

    double monthlyRate = (adjustedRate / 12.0);

    double balance = (startingBalance * 100 ) / 100; 
    double totalInterest = 0.0;
    int months =  retirement * 12;


    if(monthlyCont * 12 > 18500) {
      printf("ERROR: monthly contributions exceed $18,500 annual limit\n");
      exit(1);
    }

    printf("Month    Interest     Balance\n");
    for(int i=1; i<=months; i++) {

      double balanceBeforeCont = balance + monthlyCont;
      double interest = round(balance * monthlyRate * 100 ) / 100;

      balance = balanceBeforeCont + interest;
      totalInterest += interest;

      printf("%5d $%10.2f $%10.2f\n", i, interest, balance);

    }

    printf("Total Interest Earned: $%10.2f\n", totalInterest);
    printf("Total Nest Egg: $%10.2f\n", balance);
    return 0;

 }
