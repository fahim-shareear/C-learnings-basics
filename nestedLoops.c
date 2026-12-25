#include <stdio.h>
#include <unistd.h>

void multiplicationTable(void);
void symbolTable(void);


int main(){

    multiplicationTable();
    symbolTable();

    return 0;
}

void multiplicationTable(void){
    int multirow = 0;
    int multiColumn = 0;

    printf("Enter the number of rows: ");
    scanf("%d", &multirow);

    printf("Enter the multi-column number: ");
    scanf("%d", &multiColumn);

    for(int i = 0; i <= multirow; i++){
        for(int j = 0; j <= multiColumn; j++){
            printf("%3d", i +j);
        }

        sleep(1);
        printf("\n");
    }
}


void symbolTable(void){
    char symbol = '\0';
    int rows = 0;
    int column = 0;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf("%d", &column);

    printf("Enter the symbol You want to make table of: ");
    scanf(" %c", &symbol);

    for(int i = 0; i <= rows; i++){
        for(int j = 0; j <= column; j++){
            printf("%3c", symbol);
        }

        printf("\n");
        sleep(1);
    }
}