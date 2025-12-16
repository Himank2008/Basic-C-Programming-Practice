#include <stdio.h>

int main()
{
    int a = 3;
    int b = 6;
    int c = 9;
    printf("The value is %d\n", a * b / c);
    printf("The value is %d\n", a * b / c + 7);
    printf("The value is %d\n", a / b * c);
    printf("The value is %d\n", 3 * b / 2 * c + 7 * a);
    // ctr + / for fast comment
    // 3*b/2*c + 7*a
    // 3*b/2*c + 21
    // 18/2*c + 21
    // 9*c + 21
    // 81 + 21
    // 102
    // priority of precedence
    // 1st */% associativity is left to right
    // 2nd + - associativity is left to right
    // 3rd =
    return 0;
}