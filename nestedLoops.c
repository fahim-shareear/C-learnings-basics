#include <stdio.h>


void multiplication(void);
void symbolTable(void);

int main(){

multiplication();
symbolTable();

    return 0;
}


void multiplication(void){
    for(int i = 1; i <= 10; i++){
        for(int j = 1; j <= 10; j++){
            printf("%4d", i * j);
        }

        printf("\n");
    }
}


void symbolTable(void){
    int rows = 0;
    int columns = 0;
    char symbol = '\0';

    printf("Enter the number of Rows: ");
    scanf("%d", &rows);

    printf("Enter the number of Columns: ");
    scanf("%d", &columns);

    printf("Enter the Symbol you want: ");
    scanf(" %c", &symbol);

    for(int i = 0; i <= rows; i++){
        for(int j = 0; j <= columns; j++){
            printf("%3c", symbol);
        }

        printf("\n");
    }
}