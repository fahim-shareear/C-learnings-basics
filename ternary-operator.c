#include <stdio.h>
#include <stdbool.h>

int main(){
    //TERNARY OPERATOR = Shorthand for if-else condition,

    //(condition) ? value_if_true: value_if_false;

    int x = 5;
    int y = 6;
    int max = (x > y) ? x : y;

    bool isOnline = false;

    int number = 9;
    int age = 12;
    int hours = 12;
    int minutes = 30;
    char *meridiem = (hours < 12) ? "AM" : "PM";

    printf("%d\n", max);

    printf("%s", (isOnline) ? "Online\n" : "Offline\n");
    // if(isOnline == true){
    //     printf("%s\n", "Online\n");
    // }else{
    //     printf("%s\n", "Offline");
    // }

    printf("%d is %s ", number, (number % 2 == 0) ? "even" : "odd");
    // if(number % 2 == 0){
    //     printf("%s\n", "Even\n");
    // }else{
    //     printf("%s\n", "Odd\n");
    // }

    printf("%s\n", (age > 18) ? "\nadult\n" : "\nchild");
    // if(age > 18){
    //     printf("%s\n", "\nAdult");
    // }else{
    //     printf("%s\n", "\nChild");
    // }

    printf("%02d:%02d %s", hours, minutes, meridiem);

    return 0;
}