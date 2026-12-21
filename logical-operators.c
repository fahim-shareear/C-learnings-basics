#include <stdio.h>
#include <stdbool.h>

int main(){
    int temp = 40;
    int weather = 40;
    bool isSunny = true;

    //THE BASIC LOGICAL OPERATORS ARE AS FOLLOWS: '&&' '||' '!=' '!'.
    /*
    THE DOUBLE AND OPERATOR MEANS BOTH THE VALUES MUST BE TRUE. MEANING BOTH CONDITIONS MUST BE THE SAME.
    THE \\ OPERATOR MEANS EITHER ONE CONDITION MUST BE TRUE.
    THE != 9NOT EQUAL OPERATOR MEANING IT IS NOT EQUAL TO ANOTHER LOGIC.
    THE ! OPERATOR MAKES A LOGIC NEGATIVE MEANING IT WILL TURN IT'S LOGIC OTHER WAY AROUND MEANING IF IT IS A POSITIVE THING IT WILL MAKE IT NEGATIVE, IF IT IS NEGATIVE IT WILL MAKE IT POSITIVE.

    EXAMPLES ARE AS FOLLOWS:
    */

    if(temp <= 0 || temp >=30){
        printf("The temperature is BAD\n");
    }else{
        printf("The temperature is GOOD\n");
    }

    if(weather >= 0 && weather <= 30){
        printf("The weather is GOOD!!\n");
    }else{
        printf("The weather is BAD!!\n");
    }

    if(!isSunny){
        printf("It is CLOUDY outside\n");
    }else{
        printf("It is SUNNY outside\n");
    }

    return 0;
}