#include <stdio.h>
#include <unistd.h>


int main(){
    // for(int i = 1; i < 10; i++){
    //     printf("%d ", i);
    // }

    // printf("\n");

    char symbol = '*';
    int rows = 5;
    int columns = 3;
    int result = rows * columns;


    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= columns; j++){
            for(int k = 1; k <= result; k++){
                printf("%c ", symbol);
            }
        }

        sleep(1);
        printf("\n");
    }


    return 0;
}