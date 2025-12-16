#include <stdio.h>

int main()
{
    int marks1, marks2, marks3;
    printf("Enter the marks of subject 1.\n");
    scanf("%d", &marks1);
    printf("Enterthe marks of subject 2.\n");
    scanf("%d", &marks2);
    printf("Enterthe marks of subject 3.\n");
    scanf("%d", &marks3);
    printf("The marks are %d,%d and %d.\n", marks1, marks2, marks3);

    if (marks1 < 33 || marks2 < 33 || marks3 < 33)
    {
        printf("You are failed due to less marks in individual subject(s).\n");
    }
    else if ((marks1 + marks2 + marks3) / 3 < 40)
    {
        printf("You are failed due to less marks in aggregate subjects.\n");
    }
    else
    {
        printf("You have passed.");
    }

    return 0;
}