#include <stdio.h>
#include <string.h>
#include <stdbool.h>

void doLoop(void);
void whileAgainWithName(void);
bool againWhile(void);
bool doWhileLoops(void);

int main(){
    //while loop = Continue some code WHILE the condition remains true,
    //             Conditions ust be true for us to enter while loop.


    int number = 0;

    while(number <= 0){
        printf("Enter a number greater than 0: ");
        scanf("%d", &number);
    }

    doLoop();

    whileAgainWithName();

    againWhile();

    doWhileLoops();

    return 0;
}

void doLoop(void){
    int number = 0;

    do{
        printf("Enter a number greater than 0: ");
        scanf("%d", &number);
    }while(number <= 0);
}


void whileAgainWithName(void){
    char name[50] = "";

    getchar();
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    while(strlen(name) == 0){
        printf("Name can not be empty!! Please enter your name: ");
        fgets(name, sizeof(name), stdin);
        name[strlen(name) - 1] = '\0';
    }

    printf("Hello %s\n", name);
}


bool againWhile(void){
    bool isRunning = true;
    char response = '\0';

    while(isRunning){
        printf("\nYou are playing a game\n");
        printf("\nWould you like to continue? (Y = yes, N = no: )");
        scanf(" %c", & response);

        if(response != 'Y' && response != 'y'){
            isRunning = false;
        }
    }

    printf("You exited the while loop!\n");
}

bool doWhileLoops(void){
    bool isRunning = true;
    char response = '\0';

    do{
        printf("\nYou are playing a game\n");
        printf("\nWould you like to continue? (Y = yes, N = no: )");
        scanf(" %c", & response);

        if(response != 'Y' && response != 'y'){
            isRunning = false;
        }
    }while(isRunning);
}