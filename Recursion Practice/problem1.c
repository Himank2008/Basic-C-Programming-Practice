#include<stdio.h>

int fib(int n){
    if(n<2){
        return n;
    }
    return fib(n-1)+fib(n-2);
}

int main (){
    int n;
    printf("Enter the value of n.\n");
    scanf("%d",&n);
    printf("The value of fibonacci series at the term %d is %d.\n",n,fib(n));
    return 0;
}