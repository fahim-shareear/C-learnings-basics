#include <stdio.h>
#include <string.h>

int main(){
    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[50] = "";

    printf("Enter your Age: ");
    scanf("%d", &age);

    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Enter your Grade: ");
    scanf(" %c", &grade);


    //to get to these things as it will take strings we need the function getchar();
    getchar();
    printf("Enter your Full Name: ");
    // scanf("%s", name); //This will only take the first of the name because scanf can't take spaces. thus:
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0'; //This will remove any other spaces from the \n

    printf("Your age is %d\n", age);
    printf("Your GPA is %f\n", gpa);
    printf("Your Grade is: %c\n", grade);
    printf("And your Full Name is: %s\n", name);
}