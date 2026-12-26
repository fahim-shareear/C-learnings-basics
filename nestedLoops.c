#include <stdio.h>
#ifdef _WIN32
    #include <windows.h>
    #define SLEEP_SECONDS(s) Sleep((s) * 1000)
#else
    #include <unistd.h>
    #define SLEEP_SECONDS(s) sleep(s)
#endif




void symbolLoops(void){
    int rows = 0;
    int columns = 0;
    char symbol = '\0';

    printf("Please enter the row number: ");
    scanf("%d", &rows);

    printf("Please enter the column numbers: ");
    scanf("%d", &columns);

    printf("Please the enter the symbol you want: ");
    scanf(" %c", & symbol);

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < columns; j++){
            printf("%3c", symbol);
        }

        printf("\n");
        SLEEP_SECONDS(1);
    }
}

void multiplicationLoop(void){
    int rows = 0;
    int columns = 0;

    printf("Please enter the number of rows: ");
    scanf("%d", &rows);


    printf("Please enter the number of columns: ");
    scanf("%d", &columns);

    for(int i = 0; i <= 10; i++){
        for(int j = 0; j <= 10; j++){
            printf("%3d", i * j);
        }

        printf("\n");
        SLEEP_SECONDS(1);
    }

}

int main(){

    symbolLoops();
    multiplicationLoop();

    return 0;
}