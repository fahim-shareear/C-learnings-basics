#include <stdio.h>
#include <stdbool.h>
#include <unistd.h> //Lunux/Mac
// #include <windows.h>// For windows


int main(){
    //for loop = Repeat some code a limite number of times
    //           for(Initialization; Condition; Update).
    //For Loop is better for something certain or limited amounts of times.

    for(int i = 10; i >= 0; i--){
        // sleep(1); //for linux and Mac it is needed to be in seconds rather than like windows in miliseconds.
        //for windows it is Sleep();
        printf("%d\n", i);
        sleep(1);
    }

    printf("Happy New Year\n");

    return 0;
}

