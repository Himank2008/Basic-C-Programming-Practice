#include<stdio.h>

int main (){
    FILE *ptr;
    ptr = fopen("himank.txt","w");
    int num=432;
    fprintf(ptr,"%d",num);
    fclose(ptr);
    return 0;
}// This empties the file first and to solve that use "a" instead of "w".