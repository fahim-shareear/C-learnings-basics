#include <stdio.h>
#include <ctype.h>

int main(){
    // QUIZ GAME:
    char questions[][100] = {"What is the largest planer in the solar system?\n",
                            "\nWhat is the hotest planet?\n",
                             "\nWhat planet has the most moons?\n",
                            "\nIs the Earth flat?\n"};

    char options[][100] = {"A. Jupitar\nB. Saturn\nC. Uranus\nD. Neptune",
                            "A. Mercury\nB. Venus\nC. Earth\nD. Mars",
                            "A. Earth\nB. Mars\nC. Jupitar\nD. Saturn",
                            "A. Yes\nB. No\nC. Maybe\nD. Sometimes"};

    char answerKey[] = {'A', 'B', 'C'};

    int questionCount = sizeof(questions) / sizeof(questions[0]);

    char guess = '\0';
    int score = 0;

    

    printf("*** QUIZ GAME: ***\n");

    for(int i = 0; i < questionCount; i++){
        printf("%s\n", questions[i]);
        printf("%s\n", options[i]);
        printf("\nEnter your choice: ");
        scanf(" %c", &guess);

        guess = toupper(guess);

        if (guess == answerKey[i]){
            printf("\nCORRECT!\n");
            score++;
        }else{
            printf("\nWRONG!\n");
        }

    }

    printf("\nYour score is %d out of %d points\n", score, questionCount);

    
    // printf("%c", answerKey[2]);

    return 0;
}