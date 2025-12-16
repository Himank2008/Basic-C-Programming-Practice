#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    srand(time(0));

    int player, computer = (rand() % 3);
    // 0--> Rock
    // 1-->scissor
    // 2--> paper
    printf("Choose:\n(0)Rock\n(1)Scissor\n(2)Paper\n");
    scanf("%d", &player);
    switch (player)
    {
    case 0:
        printf("You chose Rock!\n");
        break;
    case 1:
        printf("You chose Scissor!\n");
        break;
    case 2:
        printf("You chose Paper!\n");
        break;

    default:
        printf("You Chose Nothing.\n");
        return 0;
        break;
    }
    if (player == 0 && computer == 0)
    {
        printf("Computer chose Rock!\n");
        printf("Its a DRAW!!\n");
    }
    else if (player == 0 && computer == 1)
    {
        printf("Computer chose Scissor!\n");
        printf("You WON!!\n");
    }
    else if (player == 0 && computer == 2)
    {
        printf("Computer chose Paper!\n");
        printf("You LOST!!\n");
    }
    else if (player == 1 && computer == 0)
    {
        printf("Computer chose Rock!\n");
        printf("You LOST!!\n");
    }
    else if (player == 1 && computer == 1)
    {
        printf("Computer chose Scissor!\n");
        printf("Its a DRAW!!\n");
    }
    else if (player == 1 && computer == 2)
    {
        printf("Computer chose Paper!\n");
        printf("You WON!!\n");
    }
    else if (player == 2 && computer == 0)
    {
        printf("Computer chose Rock!\n");
        printf("You WON!!\n");
    }
    else if (player == 2 && computer == 1)
    {
        printf("Computer chose Scissor!\n");
        printf("You LOST!!\n");
    }
    else if (player == 2 && computer == 2)
    {
        printf("Computer chose Paper!\n");
        printf("Its a DRAW!!\n");
    }
    else{
        printf("Something Went Wrong!!\n");
        
    }
    return 0;
}