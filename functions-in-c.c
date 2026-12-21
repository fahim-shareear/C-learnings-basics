#include <stdio.h>
#include <string.h>


// In C programming, a function is a self-contained, reusable block of code designed to perform a specific task. Every C program has at least one function, which is main().

// Key Parts of a C Function

// A function typically involves three components:
// 1. Function Declaration (Prototype): Tells the compiler about the function's name, return type, and parameters before it is used.
// 2. Function Definition: Contains the actual body of code that executes when the function is called.
// 3. Function Call: Executes the function from another part of the program (such as inside main()).


// Types of Functions in C
// • Library Functions: Built-in functions provided by C header files (e.g., printf(), scanf(), sqrt()).
// • User-Defined Functions: Custom functions written by the programmer to organize code, avoid repetition, and make debugging easier.


void happyBirthday(char name[], int age){
    printf("\nHappy Birthday to you!");
    printf("\nHappy Birthday to you!");
    printf("\nHappy Birthday Dear %s!", name);
    printf("\nHappy Birthday to You!");
    printf("\nYou are %d years old!\n", age);
}

void helloWorld(){
    int count = 0;
    printf("\nPlease enter the count: ");
    scanf("%d", &count);

    int i = count;

    for(i = 0; i < count; i++){
        printf("\nHello World!\n");
    }

}

int main(){
    //Function = A reuseable section of the code that can be invoked "called"
    //          Arguments can be sent to a function so that it can use them.

    char name[50] = "";
    int age = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("Enter your age: ");
    scanf("%d", &age);

    happyBirthday(name, age);


    helloWorld();


    //you have to be careful when sending arguments with what type of data type you are passing on.
    //it has to be samenumber of data types and same amount of arguments.
    //but they are have to be the same.

    return 0;
}