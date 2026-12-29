#include <stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main(){
    int choice = 0;
    float balance = 0.0f;

    printf("\n*** WELCOME TO THE BANK ***\n");

    do{
        printf("Choose an Option:\n");
        printf("\n1. Check Balance.\n");
        printf("2. Deposit Money.\n");
        printf("3. Withdraw Money.\n");
        printf("4. Exit.\n");
        printf("Enter a number: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                checkBalance(balance);
                break;
            case 2:
                balance += deposit();
                break;
            case 3:
                balance -= withdraw(balance);
                break;
            case 4:
                printf("\nThank you for using the Bank App!\n\n");
                break;
            default:
                if(choice < 0){
                    printf("\nInvalid Choice. Please select from 1 - 4.\n\n");
                }
        }

    }while(choice != 4);

    return 0;
}


void checkBalance(float balance){
    printf("\nYor current balance is: $%.2f\n\n", balance);
}

float deposit(){
    float amount = 0.0f;

    printf("Enter the deposit amount: $");
    scanf("%f", &amount);

    if(amount < 0){
        printf("\nInvalid Amount\n\n");
        return 0.0f;
    }else{
        printf("\nYou have successfully deposited: $%.2f\n\n", amount);
        return amount;
    }

}

float withdraw(float balance){
    float amount = 0.0f;
    printf("Enter the withdrawal amount: $");
    scanf("%f", &amount);

    if(amount < 0){
        printf("\nInvalid Amount!!\n\n");
        return 0.0f;
    }else if(amount > balance){
        printf("\nYou don't have enough Balance. Your current Account Balance is: $%.2f\n\n", balance);
        return 0.0f;
    }else{
        printf("\nYour request has been successfully accepted & your current Balance is: $%.2f\n\n", balance - amount);
        return amount;
    }
}