#include <stdio.h>
#include <unistd.h>

void multiplication(void);
void tablesSymbol(void);

int main(){
    // for(int i = 1; i < 10; i++){
    //     printf("%d ", i);
    // }

    // printf("\n");

    char symbol = '*';
    int rows = 2;
    int columns = 1;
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


    multiplication();
    tablesSymbol();


    return 0;
}


void multiplication(void){
    for(int i = 1; i <= 10; i++){
        for(int j = 1; j <= 10; j++){
            printf("%3d ", i * j);
        }

        sleep(1);
        printf("\n");
    }
}


void tablesSymbol(void){
    int row = 0;
    int columns = 0;
    char symbol = '\0';

    printf("Enter the number of rows: ");
    scanf("%d", &row);

    printf("Enter the number of columns: ");
    scanf("%d", &columns);

    printf("Enter the symbol you want: ");
    scanf(" %c", &symbol);

    for(int i = 0; i <= row; i++){
        for(int j = 0; j <= columns; j++){
            printf("%c", symbol);
        }

        printf("\n");
    }

}