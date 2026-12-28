#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getuserChoice();
int getcomputerChoice();
void winner(int userChoice, int computerChoice);

int main(){
    //ROCK PAPER SCISSORS GAME:

    srand(time(NULL));


    printf("*** ROCK PAPER SCISSORS GAME ***\n\n");

    int userChoice = getuserChoice();
    int computerChoice = getcomputerChoice();

    switch(userChoice){
        case 1:
            printf("You choose ROCK\n");
            break;
        case 2:
            printf("You choose PAPER\n");
            break;
        case 3:
            printf("You choose SCISSORS\n");
            break;
    }

    switch(computerChoice){
        case 1:
            printf("Computer choose ROCK!!\n");
            break;
        case 2:
            printf("Computer choose PAPER!!\n");
            break;
        case 3:
            printf("Computer choose SCISSORS\n");
            break;
    }


    winner(userChoice, computerChoice);

    return 0;
}


int getuserChoice(){
    int choice = 0;

    do{
        printf("Choose an option\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");
        printf("Enter you choise: ");
        scanf("%d", &choice);
    }while(choice < 1 || choice > 3);

    return choice;
}

int getcomputerChoice(){
    return (rand() % 3) + 1;
}

void winner(int userChoice, int computerChoice){
    if(userChoice == computerChoice){
        printf("It's a TIE!!\n");
    }else if((userChoice == 1 && computerChoice == 3) || (userChoice == 2 && computerChoice == 1) || (userChoice == 3 && computerChoice == 2)){
        printf("You WIN!!\n");
    }else{
        printf("You Loose!!\n");
    }
}