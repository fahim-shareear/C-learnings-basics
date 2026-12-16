#include <stdio.h>
#include <math.h>

int main(){

    //COMPOUNDING INTEREST CALCULATIONS:
    double principal = 0.0;
    double rateOfInterest = 0.0;
    double rate = 0.0;
    int year = 0;
    char currency = '$';
    int frequency = 0;
    double total = 0.0;


    printf("\n---- Compounding Interest Calculator ---- \n");

    printf("Enter the principal amount (P): ");
    if(scanf("%lf", &principal) != 1 || principal <= 0){
        printf("\nInvalid input. Please enter a Number.\n");
        return 1;
    }

    printf("Enter the interest rate (r): ");
    if(scanf("%lf", &rateOfInterest) != 1 || rateOfInterest <= 0){
        printf("\nInvalid input. Please enter a Number.\n");
        return 1;
    }

    printf("Enter the number of year (n): ");
    if(scanf("%d", &year) != 1 || year <= 0){
        printf("\nInvalid Input. Please enter a Number.\n");
        return 1;
    }

    printf("Enter the frequency (t): ");
    if(scanf("%d", &frequency) != 1 || frequency <= 0){
        printf("\nInvalid input. Please enter a Number\n");
        return 1;
    }

    if(principal <= 0 || rateOfInterest <= 0 || year <= 0 || frequency <= 0){
        printf("\nInvalid input. Please input positive values.\n");
        return 1;
    }

    rate = rateOfInterest / 100;
    total = round(principal * pow(1 + rate / frequency, year * frequency));
    // total = principal * pow(1 + rate / frequency, year * frequency);

    printf("\nThe principal amount                      : %c%.2lf\n", currency, principal);
    printf("The rate of interest is                   : %.2lf%%\n", rateOfInterest);
    printf("The loan tenure is                        : %d Years\n", year);
    printf("The frequency of compounding              : %d Times\n", frequency);
    printf("-----------------------------------------------------------------------\n");
    printf("The return amount after %d years is        : %c%.2lf\n", year, currency, total);
    printf("\n---------- Closing ----------\n");



    return 0;
}