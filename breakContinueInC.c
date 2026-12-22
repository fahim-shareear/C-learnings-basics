#include <stdio.h>
#include <unistd.h>


void countdownOne(int count);
void countdownTwo(int count);

int main(){
    //break = Break out of a loop(stop).
    //continue = Skip current cycle of loop (SKIP);

    for(int i = 1; i <= 10; i++){
        sleep(1);

        if(i >= 4){
            printf("\n---- break first example end ----\n\n");
            break;
        }

        printf("%d\n", i);
    }

    countdownOne(1);
    countdownTwo(1);


    return 0;
}


void countdownOne(int count){
    for(int i = count; i <= 10; i++){
        if(i == 4){
            printf("\n----- break second example end -------\n\n");
            break; //break is stopping the loop if it is hitting 4.
        }

        printf("%d\n", i);
        sleep(1);
    }
}


void countdownTwo(int count){
    for(int i = count; i <= 10; i++){
        if(i == 4){
            printf("\n----- continue first example -------\n\n");
            continue; //continue will skip the 4 and continue the whole loop.
        }

        printf("%d\n", i);
        sleep(1);
    }
}