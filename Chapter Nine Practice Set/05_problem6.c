#include <stdio.h>

typedef struct c
{
    int real;
    int imaginary;
} complex;
void display(complex c)
{
    printf("The Value of Complex no. is %d + %di\n", c.real, c.imaginary);
}
int main()
{
    complex carr[5];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter Real part\n");
        scanf("%d", &carr[i].real);
        printf("Enter imaginary part\n");
        scanf("%d", &carr[i].imaginary);
        display (carr[i]);
    }

    return 0;
}