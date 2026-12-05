#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int num, guess;
    srand(time(0));
    num = (rand() % 100) + 1;
    printf("Enter your guess ");
    do
    {
            scanf("%d", &guess);
            if(guess>num)
                printf("Guess a smaller number.\n");
            else if(guess<num)
                printf("Guess a larger number.\n");
            else
             break;
    } while (guess!=num);
    printf("You guessed correctly.");
    return 0;
}