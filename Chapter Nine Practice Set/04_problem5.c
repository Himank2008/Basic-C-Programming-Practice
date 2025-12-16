#include<stdio.h>

typedef struct c
{
    int real;
    int imaginary;
}complex;

int main (){
    complex c = {1,2};
    printf("The Value of Complex no. is %d + %di\n",c.real,c.imaginary);
    
    return 0;
}