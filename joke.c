#include <stdio.h>

int main(void) {
    char ownName[50];
    char gfName[50];
    int ownAge = 0;
    int gfAge = 0;

    printf("Please enter your own name: ");
    if (scanf("%49[^\n]", ownName) != 1) return 1;

    printf("Please enter your GF's name: ");
    if (scanf(" %49[^\n]", gfName) != 1) return 1;

    printf("Please enter your own age: ");
    if (scanf("%d", &ownAge) != 1) return 1;

    printf("Please enter your GF's age: ");
    if (scanf("%d", &gfAge) != 1) return 1;

    if (gfAge < 18) {
        printf("Whoa %s, that's not okay!!\n", ownName);
    } else if (ownAge == gfAge) {
        printf("This is a good decision, %s! Hope %s is good too!\n", ownName, gfName);
    } else if (ownAge <= gfAge) {
        printf("Ahhh!! You lucky dog, %s!!\n", ownName);
    } else {
        printf("Hmm %s, %s is younger than you. Be good to her!\n", ownName, gfName);
    }

    return 0;
}