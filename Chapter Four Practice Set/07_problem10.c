#include <stdio.h>

int main()
{
    int n;
    int prime = 0;
    printf("Enter the number.\n");
    scanf("%d", &n);
    if (n == 0 || n == 1)
    {
        prime = 1;
    }
    else
    {
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                prime = 1;
                break;
            }
        }
    }
    if (prime == 1)
    {
        printf("The number is not prime.\n");
    }
    else
    {
        printf("The number is prime.\n");
    }
    return 0;
}