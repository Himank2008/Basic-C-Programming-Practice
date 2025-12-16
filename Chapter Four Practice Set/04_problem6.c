#include <stdio.h>

int main()
{
    int a;
    printf("For 'do while loop' enter 1.\n");
    printf("For 'for loop' enter 2.\n");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
    {
        int i = 1;
        int sum = 0;
        do
        {
            sum += i;
            i++;
        } while (i < 6);
        printf("The sum of first 5 natural numbers via 'do while loop' is %d.\n", sum);
        break;
    }

    case 2:
    {
        int add = 0;
        for (int n = 1; n < 6; n++)
        {
            add += n;
        }
        printf("The sum of first 5 natural numbers via 'for loop' is %d.\n", add);
        break;
    }
    default:
        printf("Nothing matched.\n");
    return 0;
}
}