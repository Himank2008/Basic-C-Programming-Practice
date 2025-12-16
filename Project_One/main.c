#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // Seed the random number generator with the current time
    srand(time(0));

    // Generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;
    // printf("Random number between 1 and 100: %d\n", randomNumber);
    do
    {
        printf("Guess the number from 1 to 100.\n");
        scanf("%d", &guessed);
        if(guessed>randomNumber){
            printf("Your Guess is Higher than the Number.\n");
            printf("Please Guess a Lower Number.\n");
        }
        else if(guessed<randomNumber){
            printf("Your Guess is Lower than the Number.\n");
            printf("Please Guess a Higher Number.\n");
            
        }
        else{
            printf("Congrats!!\n");
        }

        no_of_guesses++;

    } while (guessed != randomNumber);

    printf("You guessed the number in %d Guesses.\n", no_of_guesses);

    return 0;
}
