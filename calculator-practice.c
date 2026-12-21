#include <stdio.h>

int main(){
    char operator = '\0';
    double num1 = 0.0f;
    double num2 = 0.0f;
    double result = 0.0f;

    printf("Enter the first number: ");
    scanf("%lf", &num1);

    printf("Enter the operator (+, - *, /): ");
    scanf(" %c", &operator);

    printf("Enter the second number: ");
    scanf("%lf", &num2);

    switch(operator){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
                if(num2 == 0){
                    printf("It can't be divided by 0\n");
                }else{
                    result = num1 / num2;
                }
                break;
        default:
                printf("Please enter a valid number.\n");
    }

    printf("Result: %.2lf\n", result);

    return 0;
}