#include <stdio.h>

int main()
{
    int c;
    float f;
    printf("Enter the temperature in Celcius.\n");
    scanf("%d", &c);
    printf("The given Temperature in Farhenheit is %f", 1.8 * c + 32);
    return 0;
}