#include <stdio.h>

int main(){
    int n,i;
    printf("Enter the value of n.\n");
    scanf("%d",&n);
    for (i = 10; i ; i--)
    {
        printf("%d times %d is %d.\n",n,i,n*i);
    }
    
    return 0;
}