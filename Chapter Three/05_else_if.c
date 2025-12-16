#include <stdio.h>

int main()
{
    int age;
    printf("Please enter your age.\n");
    scanf("%d", &age);
    if (age > 60)
    {
        printf("You are a senior citizen.\n");
    }
    else if (age > 40)
    {
        printf("You are an elder.\n");
    }
    else if (age > 20)
    {
        printf("You are an adult.\n");
    }
    else
    {
        printf("You are still a child.\n");
    }
    return 0;
}