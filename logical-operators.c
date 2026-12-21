#include <stdio.h>


int main(){
    int temp = 0;

    if(temp > 0){
        printf("The temperature is Good\n");
    }else if(temp < 30){
        printf("The temperature is GOOD\n");
    }else{
        printf("The temperture is BAD\n");
    }

    return 0;
}