#include <stdio.h>

void newGrid(void);
void numpad(void);

int main(){
    /*
    2D ARRAY = an "array of arrays": each element is itself an array.

    int name[rows][columns] = {{row 0 values}, {row 1 values}};

    SKETCH 1: how we picture it (a table)

                  col 0   col 1   col 2
                +-------+-------+-------+
        row 0   |   1   |   2   |   3   |
                +-------+-------+-------+
        row 1   |   4   |   5   |   6   |
                +-------+-------+-------+

        grid[1][0] means row 1, column 0, which is 4

    SKETCH 2: how C stores it (one straight line, row after row)

        +-----+-----+-----+-----+-----+-----+
        |  1  |  2  |  3  |  4  |  5  |  6  |
        +-----+-----+-----+-----+-----+-----+
         [0][0][0][1][0][2][1][0][1][1][1][2]
        |<---- row 0 ---->|<---- row 1 ---->|

    SKETCH 3: why the column count is required

        position = (row * columns) + column

        grid[1][0]  ->  (1 * 3) + 0 = 3   (positions start at 0, so the value is 4)

        Without "columns", C can't work this out.
        The row count is not in the formula, so it can be left empty.
    */

    int grid[][3] = {{1, 2, 3}, {4, 5, 6}};

    int rows = sizeof(grid) / sizeof(grid[0]);        // whole array / one row = 2
    int columns = sizeof(grid[0]) / sizeof(grid[0][0]); // one row / one element = 3

    // Outer loop picks the row, inner loop walks across its columns
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < columns; j++){
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    newGrid();
    printf("\n");
    numpad();

    return 0;
}


void newGrid(void){
    int grid[][5] = {{1, 2, 3}, 
                     {4, 5, 6},
                     {7, 8, 9},
                     {10, 11, 12}};


    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }
}

void numpad(void){
    char number[][3] = {{'1', '2', '3'}, 
                        {'4', '5', '6'}, 
                        {'7', '8', '9'}, 
                        {'*', '0', '#'}};

    int rows = sizeof(number) / sizeof(number[0]);
    int columns = sizeof(number[0]) / sizeof(number[0][0]);

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < columns; j++){
            printf("%c ", number[i][j]);
        }

        printf("\n");
    }
}