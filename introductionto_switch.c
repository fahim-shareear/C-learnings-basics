#include <stdio.h>
#include <ctype.h>

// SWITCH = An alternative to using any if-else statements.
//          More efficient with fixed integral values (int, char, enum).

/*
    If we use switch we don't have to write if/else every time; we can use "case"
    to write the conditions instead. We need to add a break after each case,
    otherwise execution "falls through" into the next case. break cuts off the
    other cases so that once a condition is met, the rest don't execute.

    Switch only works with integral types (int, char, enum). It does NOT work
    with strings or floating-point values.
*/

void dayByNumber(void) {
    int dayOfWeek = 0;

    printf("Please enter a day of week number (1 - 7): ");
    if (scanf("%d", &dayOfWeek) != 1) {
        printf("\nThat's not a number!\n");
        return;
    }

    switch (dayOfWeek) {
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
    }
}

void dayByLetter(void) {
    char dayPart = '\0';

    printf("Enter a day of the week (M, T, W, R, F, S, U): ");
    scanf(" %c", &dayPart);      // leading space skips leftover newline
    dayPart = toupper(dayPart);  // accept lowercase too

    switch (dayPart) {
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
    }
}

int main(void) {
    dayByNumber();
    dayByLetter();
    return 0;
}