#include<stdio.h>

struct vector
{
    int i;
    int j;
};

int main (){
    struct vector v = {1,2};
    printf("The Value of Vector is %d i + %d j\n",v.i,v.j);
    
    return 0;
}