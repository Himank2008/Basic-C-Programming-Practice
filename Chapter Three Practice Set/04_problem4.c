#include <stdio.h>

int main(){
    int year;
    printf("Enter the year.\n");
    scanf("%d",&year);
    if(year%4==0 && year%100!=0 || year%400==0){
        printf("It is a leap year.\n");
    }
    else {
        printf("It is an ordinary year.\n");
    }
    return 0;
}