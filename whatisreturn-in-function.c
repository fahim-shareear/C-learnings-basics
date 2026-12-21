#include <stdio.h>
#include <stdbool.h>

//WHAT IS RETURN KEYWORD IN C: return keyword returns a functions value where you call the functions or value.


bool ageCheck(int age){
    if(age >= 18){
        return true;
    }else{
        return false;
    }
}

int getMax(int x, int y){
    if(x >= y){
        return x;
    }else{
        return y;
    }
}

int square(int num){
    // int result = num * num;
    return num * num;
}

double square2(double num){
    return num * num;
}

double cube(double num){
    return num * num * num;
}

int main(){
    int x = square(2);
    int y = square(3);
    int z = square(4);

    double a = square2(3);
    double b = square2(5);
    double c = square2(7);

    double d = cube(2);
    double e = cube(3);
    double f = cube(4);

    printf("\nSquare: %d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);

    printf("\nSquare2: %.1lf\n", a);
    printf("%.1lf\n", b);
    printf("%.1lf\n", c);

    printf("\nCube: %.1lf\n", d);
    printf("%.1lf\n", e);
    printf("%.1lf\n", f);

    int age = 17;
    if(ageCheck(age)){
        printf("\nYou may sign up.\n");
    }else{
        printf("\nYou must be 18+ to sign up.\n");
    }


    int max = getMax(5,3);
    printf("\nThe max number is: %d\n", max);

    return 0;
}