#include <stdio.h>

int main(){
    //Learning nested if - else statement with selling a movie ticker: with taking user input.
    //If the person is a Student he/she will get a discount of 10%;
    //If the person is Student and a Senior he/she will receive Student + Senior discount which is 10% + 20% = 30%;
    //If the person is only a Senior he/she will receive only Senior discount which is 20%;
    //If neither then they will have to pay the full price.

    float price = 10.0f;
    char isStudent, isSenior;

    printf("Are you a student (y/n)?: ");
    scanf(" %c", &isStudent);

    printf("Are you a senior?: (y/n): ");
    scanf(" %c", &isSenior);

    if(isStudent == 'y'){
        if(isSenior == 'y'){
            printf("You will get a student discount of 10%%\n");
            printf("You will get a senior deiscount of 20%%\n");
            price *= 0.7f;
        }else{
            printf("You will get a student discount of 10%%\n");
            price *= 0.9f;
        }
    }else{
        if(isSenior == 'y'){
            printf("You will get a senior discount of 20%%\n");
            price *= 0.8f;
        }else{
            printf("\nYou will have to pay the full price. %.2f", price);
        }
    }

    printf("\nThe price of the ticket is: %.2f\n", price);

    return 0;
}