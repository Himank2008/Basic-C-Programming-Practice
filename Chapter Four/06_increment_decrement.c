#include <stdio.h>

int main()
{
    int i = 5;
    printf("The value of i is %d\n", i);

    i = i + 5; // 10
    printf("The value of i is %d\n", i);

    printf("The value of i is %d\n", ++i);
    printf("The value of i is %d\n", i++);
    printf("The value of i is %d\n", i);
    
    i += 2; // Same as i = i + 2;
    printf("The value of i is %d\n", i);

        // i++ prints i first then increments i (Post increment operator)
        // i++ increments i first then prints i (Pre increment operator)
        return 0;
}