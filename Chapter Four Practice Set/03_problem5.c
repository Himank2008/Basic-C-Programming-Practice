#include <stdio.h>

int main(){
    int i = 1;
    int sum = 0;
    while(i<=10){
        sum += i;
        i++;
    }
    printf("The Sum of first ten natural numbers is %d.\n",sum);
    return 0;
}