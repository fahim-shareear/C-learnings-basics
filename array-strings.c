#include <stdio.h>
#include <string.h>

void userstrings(void);

int main(){
    //ARRAY OF STRINGS:

    char fruits[][10] = {"Apple",
                         "Banana",
                         "Coconut",
                         "Pineapple"};

    int size = sizeof(fruits) / sizeof(fruits[0]);

    fruits[0][0] = 'e';
    fruits[0][4] = 'A';


    for(int i = 0; i < size; i++){
        printf("%s ", fruits[i]);
    }

    printf("\n");

    userstrings();

    return 0;
}


//ARRAY OF STRINGS WITH USER INPUTS:

void userstrings(void){
    //EXERCISE:
    char names[4][50] = {0}; //here in rows we are setting the number of rows and the size of the character.

    int size = sizeof(names) / sizeof(names[0]); //we are calculating the bytes size of the array. automatically to determine the elements within the array.

    for(int i = 0; i < size; i++){
        printf("Enter a name: ");
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strlen(names[i]) - 1] = '\0';
    }

    for(int i = 0; i < size; i++){
        printf("%s\n", names[i]);
    }
}