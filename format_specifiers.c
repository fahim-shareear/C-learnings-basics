#include <stdio.h>

// Format Specifiers:
//     1. For printing a integer character use = "%d".
//     2. For printing a float number use = "%f".
//     3. For printing a double like pi's value use = "%lf"(long float).
//     4. For printing a single character like ('a,b,c,d') use = "%c".
//     5. For printing an array of character/string use = "%s".

//Optional Modifiers:
//      1. Width,
//      2. Precision,
//      3. Flags.

/*For optional modifiers like width precision and flags we can use different pointers: For
Width we can put a number after the symbol "%" for the data type we want to show. example follows below: with intergers.

*/

int main(){
    int age = 0;
    float price = 0;
    double pointer = 0;
    char section = ' '; //single character nibe ei jonne empty space dite hobe noile nibe nah. r user porer new line nite giye atkai jabe.
    char name[50] = "";  //array jehetu string nibe ei jonne fix size dite hobe ei jonne 50 add kora

    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    printf("Please input your name: ");
    scanf("%49s", name);

    printf("Please input your section: ");
    scanf(" %c", &section);

    printf("Please input the price: ");
    scanf("%f", &price);

    printf("Please give your pointer: ");
    scanf("%lf", &pointer);

    printf("Please input age: ");
    scanf("%d", &age);

    printf("Please input Num1: ");
    scanf("%d", &num1);

    printf("Please input Num2: ");
    scanf("%d", &num2);

    printf("Please input Num3: ");
    scanf("%d", &num3);


    printf("\n ------ Summary ----- \n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Section : %c\n", section);
    printf("Pointer : %lf\n", pointer);
    printf("Price   : %.2f\n", price);
    printf("\n ------- Closing The Summary -------- \n");


    printf("\n ---- Printing the width specifiers ----- \n");
    printf("Num1 : %10d\n", num1); //before the %d we can add a number which will show up the space as width, meaning it will determine how much space it will take.
    printf("Num2 : %11d\n", num2);
    printf("Num3 : %12d\n", num3);
    printf("\n ----- Closing the width specifier example ----- \n");

    /*
    Here before the %-d it will determine how many spaces it will take before the number for the Num1 it will take up 10 spaces/character for the num2 it will take up 11 spaces/character and for the num3 it will take up 12 spaces.
    if we add (-) negative it will justify them and take space/character after the main data/character. We can add +, - and it will take if the number or data is positive number or negative number or data.
    */

    // Precesions:
    /*
        For precesion like specifying the float data types meaning the data after the period/dot/fullstop like 00.1234 the data after the (.) which is called float numbers in programming we can add specifiers for C languages as C shows 6 digits after the period . sign. For float number we use the %f sign to print the float numbers and we can add a value to show how may numbers to sow after the period is %.1/.2/3thenf"
        
        Example follows below:
    */

    float price1 = 0;
    float price2 = 0;
    float price3 = 0;
    float price4 = 0;

    printf("The two digit price: ");
    scanf("%f", &price1);

    printf("The three digit price: ");
    scanf("%f", &price2);

    printf("The four digit price: ");
    scanf("%f", &price3);

    printf("The round up after float with .1: ");
    scanf("%f", &price4);

    printf("\n --- Printing the float precision Numbers --- \n");
    printf("Price1 : %.2f\n", price1);
    printf("Price2 : %.3f\n", price2);
    printf("Price3 : %.4f\n", price3);
    printf("Price4 : %.1f\n", price4); //here if the number crosses one digit C will round up the floating number.
    printf("\n --- Closing --- \n");

    /*
    We can combine the specifiers to show up how many data to show after the float like this:
    */

    printf("\n -- printing the combined specifiers -- \n");
    printf("Price1 : %2.2f\n", price1);
    printf("Price2 : %.3f\n", price2);
    printf("Price3 : %3.3f\n", price3);
    printf("\n -- Closing the combinned ones -- \n");

    return 0;
}