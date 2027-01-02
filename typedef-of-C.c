#include <stdio.h>

typedef int Number;
typedef char String[50];

int main(){
    //typedef = reserved keyword that given an existing datatype a "nickname",
    //Helps simplify comples types and improve code readability.

    //typedef existing_type ---> new-name;

    Number x = 3;
    Number y = 4;
    Number z = x + y;
    String user1 = "BC";
    String user2 = "BCB";
    String user3 = "BCD";

    String name = "Bro Code";

    printf("%d\n", z);

    printf("%s\n", name);
    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);

    return 0;
}