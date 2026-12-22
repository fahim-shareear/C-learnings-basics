#include <stdio.h>
#include <unistd.h> //for linux/mac
// #include <windows.h> //For windows


void countdown(int start);

// void sleep_ms(int ms){
//     usleep(ms * 1000);
// } //converting the unistd.h to usleep of miliseconds.


int main(){
    //for loop = repeating some code a limited number of times.
    //           for(Initialization,; Condition; Update);
    //For loop is better for a certain number of things or a limited number of things.

    for(int i = 10; i >= 0; i--){
        printf("%d\n", i);
        sleep(1); //for liux or mac sleep function is written with seconds rather than windows it is written in miliseconds.
    }

    printf("\nHappy New Year\n\n");

    countdown(5);

    printf("You are a sucker!!\n");

    return 0;
}


void countdown(int start){
    for(int i = start; i >= 0; i--){
        printf("%d\n", i);
        sleep(1);
    }
}