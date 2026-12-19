#include <stdio.h>

int main(){
    //SWITCH = An alternative to using any if-else statements.
    //          more effecient with fixed integers values:

    /*
        If we use the switch we will not have write if/else everytime and rather we can use "case" to write the conditions. also we need to add break's after each case completion if not then the statement will continue, we use break to cut off the other process so that if the condition is meet other logics will not pile up and execute.
        Thus making it easy to write conditional statements.

        But switch works far better with int numbers or data than any other data. So it has it's use cases.

        Switch can work with letter too:
    */

    int dayOfWeek = 0;
    printf("Please Enter a day of week number: ");
    scanf("%d", &dayOfWeek);

    switch(dayOfWeek){
        case 1:
            printf("\nIt is Monday\n");
            break;
        case 2:
            printf("\nIt is Tuesday\n");
            break;
        case 3:
            printf("\nIt is Wednesday\n");
            break;
        case 4:
            printf("\nIt is Thursday\n");
            break;
        case 5:
            printf("\nIt is Friday\n");
            break;
        case 6:
            printf("\nIt is Saturday\n");
            break;
        case 7:
            printf("\nIt is Sunday\n");
            break;
        default:
            printf("\nPlease only enter a number from: (1 - 7)\n");
    };


    return 0;
};


int second(){
    char dayPart = '\0';
    printf("Enter a day of the week (M, T, W, R, F, S, U): ");
    scanf(" %c", &dayPart);

    switch(dayPart){
        case 'M':
            printf("It is Monday\n");
            break;
        case 'T':
            printf("It is Tuesday\n");
            break;
        case 'W':
            printf("It is Wednesday\n");
            break;
        case 'R':
            printf("It is Thursday\n");
            break;
        case 'F':
            printf("It is Friday\n");
            break;
        case 'S':
            printf("It is Saturday\n");
            break;
        case 'U':
            printf("It is Sunday\n");
            break;
        default:
            printf("Please enter a correct value from: (M, T, W, R, F, S, U)\n");
    };

    return 0;
};