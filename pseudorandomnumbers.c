#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void newfunction(void);

int main(){
    //PSEUDO-RANDOM NUMBERS = Appear random but are determinded by a mathematcal formula that uses a seed value to generate a predictable sequence of numbers. 
    //advanced: Mersenne Twister or /dev/random.

    // printf("%d\n", rand());
    //to call out the random number we need to call it with in short rand() function.
    //calling it with only rand() will only might give one random number everytime.
    //so we use sand time and various other techniques to generate a pseudo random numbers. it will give or generate random number differently based on the OS too.

    //we need to crate a seed value we to generate a sequence of numbers that appear as random.
    //what we can do is to generate a number based on time. for that we need srand() function to generate the sequence of number that will generate a number which will seem like a random number.

    //we will also need to call in the time functionality to do it.


    srand(time(NULL)); //--> this will generate a sequence of random numbers based on the present time.

    printf("Normal random number: %d\n", rand());

    //to get the maximum value of a random number we can call in the RAND_MAX constant to generate the maximum random number. Again it will differ based on the compiler and OS.

    printf("Maximul random numbers limit: %d\n", RAND_MAX);
    //for me in this OS WHICH IS UBUNTU 26.04LTS the max rand number is: 2147483647.


    int randomNum = (rand() % 2 ) + 1;
    printf("%d\n", randomNum);

    newfunction();

    return 0;
}


void newfunction(void){
    int num1 = 1;
    int num2 = 100;

    int randomNum = (rand() % (num2 - num1 + 1)) + num1;
    printf("New funtion: %d\n", randomNum);
}