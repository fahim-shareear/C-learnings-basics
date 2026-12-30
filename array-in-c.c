#include <stdio.h>

int main(){
    //ARRAY = A FIXED-SIZE COLLECTION OF ELEMENTS OF THE SAME DATA TYPE (SIMILA TO A VARIABLE, BUT IT HOLDS MORE THAN 1 VALUE.);

    int numbers[] = {10, 20, 30, 40, 50, 60, 70, 90, 100, 200};
    char grades[] = {'A', 'B', 'C', 'D', 'E'};
    char name[] = "Bro Code";

    //TO ACCESS AN ARRAY ELEMENT WE WILL START CALLING IT ARRAY-NAME[0 TO 9] meaning we will have call it with index's, and computers like to call things from 0;
    //IN C WE WHILE CALLING AN ARRAY, WE CAN GO OUT OF BOUNDS, MEANING IT WILL CALL IT ON THAT INDEX NUMBER WITH UNNATURAL BEHAVIOURS, WHICH IN OTHER LANGUAGES GIVES OUT OF BOUND ERROR.
    //In C an Array of character is very similar to a STRING.
    //After declaring an array we can change the value of that array, but we will need to call the position of that array with index and change the value of that index.
    //WE CAN USE A LOOP TO VIEW ALL TE VALUE OF AN ARRAY.
    //WE CAN USE THE SIZEOF function to calculate the size of an array. But the sizeof function show data in bytes. But we can use the sizeof function to calculate the size of array to automatically calculate the elements size and use that size to perform various calculations or other things.
    // Divide the array's total size in bytes by the size of one element in bytes to get the number of elements using the funciton sizeof.

    printf("%zu\n", sizeof(numbers));
    printf("%zu\n", sizeof(numbers[0]));

    int size = sizeof(numbers) / sizeof(numbers[0]);
    printf("%d\n", size);

    printf("\n");

    char c_size = sizeof(grades) / sizeof(grades[0]);
    char n_size = sizeof(name) / sizeof(name[0]);
    // printf("%c\n", grades);

    // numbers[0] = 100;
    // numbers[1] = 90;
    // numbers[2] = 70;
    // numbers[3] = 50;

    // grades[0] = 'E';
    // grades[1] = 'G';
    // grades[2] = 'R';
    // grades[3] = 'T';

    // printf("%d\n", numbers[0]);
    // printf("%d\n", numbers[1]);
    // printf("%d\n", numbers[2]);
    // printf("%d\n", numbers[3]);
    // printf("%c\n", grades[0]);
    // printf("%c\n", grades[1]);
    // printf("%c\n", grades[2]);
    // printf("%c\n", grades[3]);

    // for(int i = 0; i < 5; i++){
    //     printf("%c ", grades[i]);
    // }

    // for(int i = 0; i < 5; i++){
    //     printf("%d\n", numbers[i]);
    // }

    // for(int i = 0; i < 8; i++){
    //     printf("%c ", name[i]);
    // }

    for(int i = 0; i < size; i++){
        printf("%d ", numbers[i]);
    }

    printf("\n\n");

    for(int i = 0; i < c_size; i++){
        printf("%c ", grades[i]);
    }

    printf("\n");

    for(int i = 0; i < n_size; i++){
        printf("%c", name[i]);
    }

    return 0;
}