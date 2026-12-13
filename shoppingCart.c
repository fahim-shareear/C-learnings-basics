#include <stdio.h>
#include <string.h>

int main(){
    char item[30] = "";
    int unit = 0;
    float price = 0.0f;
    char currency = '$';
    float total = 0.0f;
    float tax = 0.0f;
    float paid = 0.0f;

    printf("What item woul you like to buy?: ");
    fgets(item, sizeof(item), stdin); //fgets takes in white spaces meaning spaces and full length of the string.
    item[strlen(item) - 1] = '\0'; //here strlen() function will tell the length of the string and will not include the \n and the - 1 is given to remove the last character meaning the \n which will remain in the buffer.

    printf("How many Units you would want to buy?: ");
    scanf("%d", &unit);

    printf("How much would you like to pay per unit?: ");
    scanf("%f", &price);

    total = unit * price;
    tax = total * 15 / 100;
    paid = total + tax;

    printf("\nYou have bought total %d %s('s).\n", unit, item);
    printf("The total price is %c%.2f.\n", currency, total);
    printf("Your tax amount is: %c%.2f.\n", currency, tax);
    printf("Your total payment after tax is: %c%.2f.\n", currency, paid);
}