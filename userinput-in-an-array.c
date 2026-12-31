/*
 * Reads 7 scores into an array, then prints them.
 *
 * Functions and operators used (C calls them "functions", not "methods"):
 *   main()   - where the program starts
 *   printf() - library function (stdio.h), shows output on screen
 *   scanf()  - library function (stdio.h), reads user input
 *   sizeof   - an operator (not a function), gives size in bytes
 */
#include <stdio.h>

int main(){
    // An array of 7 integers, all starting at 0.
    // Indexes go from 0 to 6:  [0][1][2][3][4][5][6]
    int scores[7] = {0};
    //

    // Array length = total bytes / bytes of one element.
    // With a 4-byte int: 28 / 4 = 7
    int scoreSize = sizeof(scores) / sizeof(scores[0]);

    // INPUT LOOP
    // i starts at 0, runs while i < 7, and increases by 1 each round,
    // so i is used as the array index.
    // &scores[i] is the ADDRESS of element i. scanf needs the address
    // so it can store the typed number there.
    for(int i = 0; i < scoreSize; i++){
        printf("Enter a score; ");
        scanf("%d", &scores[i]);
    }

    // OUTPUT LOOP
    // Walks the same indexes (0 to 6) and prints each value.
    // No & here, because printf only needs the value.
    // When i becomes 7, "7 < 7" is false and the loop stops.
    for(int i = 0; i < scoreSize; i++){
        printf("%d ", scores[i]);
    }

    return 0;
}