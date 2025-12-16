#include <stdio.h>

int main(){
    int i,s=0;
    
    for (int i = 1; i < 11; i++)
    {
      s=s+8*i;
    }
    printf("The sum of multiples of 8 is %d.\n",s);
    return 0;
}