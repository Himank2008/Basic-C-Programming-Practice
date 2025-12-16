#include <stdio.h>

int main(){
    int f=1,n;
    printf("Enter the given number for which factorial is to be found.\n");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
       f = f*i;
    }
    printf("The factorial of %d is %d.",n,f);
    return 0;
}