// #include <stdio.h>
// #include <stdbool.h>

// int main(){
//     bool isStudent = false;

//     if(isStudent == true){
//         printf("You are a student.\n");
//     }else{
//         printf("You are NOT a student.\n");
//     }


//     return 0;
// }

#include <stdio.h>
#include <string.h>

int main(){
    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1] = '\0';

    if(strlen(name) == 0){
        printf("\nYou did not enter your name!!\n");
        return 1;
    }else{
        printf("\nHello %s\n", name);
    }

    return 0;
}