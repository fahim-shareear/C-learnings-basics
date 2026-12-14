#include <stdio.h>
#include <string.h>

int main(){
    char item[30] = "";
    int unit = 0;
    float price = 0.0f;
    float total = 0.0f;
    char currency = '$';
    float tax = 0.0f;
    float PAT = 0.0f;


    printf("What item would you like to buy?: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) -1] = '\0';

    printf("How many would you like to buy?: ");
    scanf("%d", &unit);

    printf("How much would you like to pay per unit?: ");
    scanf("%f", &price);

    total = unit * price;
    tax = total * 15 /100;
    PAT = total + tax;

    printf("\nYou have bought              : %d %s('s)\n", unit, item);
    printf("The total price is           : %c%.2f\n", currency, total);
    printf("Your VAT is                  : %c%.2f\n", currency, tax);
    printf("You have to pay after VAT is : %c%.2f\n", currency, PAT);


    return 0;
}