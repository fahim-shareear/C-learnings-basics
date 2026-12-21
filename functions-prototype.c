#include <stdio.h>
#include <stdbool.h>


//FUNCTION PROTOTYPE is calling the functions variables and what type of data it will receive before declaring any function for the compiler. So the compiler can understand what is to compile first and what is it compiling as C language read data from the top.

//If we now remove the below function under the main function and only define the declaration just on the top it will run the function otherwise it will need the function to remain on the top to be read and executed. Function prototype is to declare the function beforehand. We can only declare it ; at the end:

//-------------------------------------------------------- FUNCTION PROTOTYPE----------------------------------
// void hello(char name[], int age){
//     printf("Hello %s\n", name);
//     printf("You are %d years old\n", age);
// }

//This function is pasted after the main funciton. Now we can declare it beforehand to make the main function to recognise and call this function:

void hello(char name[], int age);

//another example:

bool ageCheck(int age);

//---------------------------------------  ------------------------------

int main(){
    //functions prototype = Provide the compiler with informations about function's:
    //                  name, return and parameters before it's actual definition.
    //                  Enables type checking and allows functions to be used before they're defined.
    //                  Improves readability, organization and helps prevent errors.

    hello("spongebob", 30);

    if(ageCheck(14)){
        printf("You are old enough to work at the Krusty Krab\n");
    }else{
        printf("You must be 16+ to work at the Krusty Krab\n");
    }


    return 0;
}


void hello(char name[], int age){
    printf("Hello %s\n", name);
    printf("You are %d years old.\n", age);
}

bool ageCheck(int age){
    return age >= 18;
}