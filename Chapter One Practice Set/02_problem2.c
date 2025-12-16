#include <stdio.h>

int main()
{
    int r;
    printf("Enter the Radius Of the Circle.\n");
    scanf("%d", &r);
    printf("The Area of The circle with radius %d is %f\n", r, 3.141592 * r * r);
    int h;
    printf("The given Circle is extended to a height h to make a cylinder.\n");
    printf("Enter the height h.\n");
    scanf("%d", &h);
    printf("The Volume Of the Cylinder is %f", 3.141592 * r * r * h);
    return 0;
}