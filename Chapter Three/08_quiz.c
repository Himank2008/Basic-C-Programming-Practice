#include <stdio.h>

int main()
{
    char grade;
    int marks;
    printf("Enter you marks out of 100.\n");
    scanf("%d", &marks);
    if (marks <= 100 && marks >= 90)
    {
        grade = 'A';
        printf("Your grade is %c.\n", grade);
    }
    else if (marks <= 90 && marks >= 80)
    {
        grade = 'B';
        printf("Your grade is %c.\n", grade);
    }
    else if (marks <= 80 && marks >= 70)
    {
        grade = 'C';
        printf("Your grade is %c.\n", grade);
    }
    else if (marks <= 70 && marks >= 60)
    {
        grade = 'D';
        printf("Your grade is %c.\n", grade);
    }
    else if (marks <= 60 && marks >= 50)
    {
        grade = 'E';
        printf("Your grade is %c.\n", grade);
    }
    else if (marks < 50)
    {
        grade = 'F';
        printf("Your grade is %c.\n", grade);
    }
    return 0;
}