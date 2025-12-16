#include <stdio.h>

int main(){
    int n,i;
    printf("Enter the value of n.\n");
    scanf("%d",&n);
    for (i = 1; i < 11; i++)
    {
        printf("%d times %d is %d.\n",n,i,n*i);
    }
    
    return 0;
}