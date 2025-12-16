#include <stdio.h>

int main(){
    int a=1,b=1;
    printf("The value of a and b is %d\n",a&&b);
    printf("The value of a or b is %d\n",a||b);
    printf("The value of not(a) and not(b) is %d and %d respectively.\n",!a,!b);
    if (a&&b){
    printf("Both are true\n");
    }
   // both are same
    if (a){
        if(b){
            printf("Both are true\n");
        }
    }
    return 0;
}