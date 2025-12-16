#include <stdio.h>

int main()
{
    float p;
    float r;
    int t;
    printf("Enter the principle amount.\n");
    scanf("%f", &p);
    printf("Enter the Given annual rate of the simple interest.\n");
    scanf("%f", &r);
    printf("Enter the years for which interest should be calculated.\n");
    scanf("%d", &t);
    printf("The simple interest for the principle %f at rate %f for %d years is %f", p, r, t, 0.01 * p * r * t);
    return 0;
}