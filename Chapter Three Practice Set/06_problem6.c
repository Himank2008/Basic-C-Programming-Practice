#include <stdio.h>

int main(){
    int a,b,c,d;
    printf("Enter the value of a.\n");
    scanf("%d",&a);
    printf("Enter the value of b.\n");
    scanf("%d",&b);
    printf("Enter the value of c.\n");
    scanf("%d",&c);
    printf("Enter the value of d.\n");
    scanf("%d",&d);
    if(a>b&&a>c&&a>d){
        printf("a(%d) is greatest.\n",a);
    }
    if(b>a&&b>c&&b>d){
        printf("b(%d) is greatest.\n",b);
    }
    if(c>b&&c>a&&c>d){
        printf("c(%d) is greatest.\n",c);
    }
    if(d>b&&d>c&&d>a){
        printf("d(%d) is greatest.\n",d);
    }
    return 0;
}