#include <stdio.h>

int main()
{
    int n;
    printf("Enter the Number.\n");
    scanf("%d", &n);
    printf("The remainder when the number is divisible by 97 is %d.\n", n % 97);
    printf("If the remainder is 0 then the number is divisible by 97 otherwise it is not divisible.\n");
    return 0;
}