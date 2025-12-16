#include <stdio.h>

int main(){
    if(1){
        printf("This is executed.\n");
    }
    if(2.433){
        printf("This is also executed.\n");
    }
    if('c'){
        printf("This is also executed.\n");
    }
    if(0){
        printf("This is zero so it is not executed.\n");
    }
    return 0;
}