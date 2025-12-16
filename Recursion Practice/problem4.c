#include<stdio.h>

int first(int* arr,int n,int x,int i){
    if(i==n){
        return -1;
    }
    if(arr[i]==x){
        return i;
    }
    return first(arr,n,x,i+1);
}

int last(int* arr,int n,int x,int i){
    if(i==n){
        return -1;
    }
    if(last(arr,n,x,i+1)!=-1){
        return last(arr,n,x,i+1);
    }
    if(arr[i]==x){
        return i;
    }
    else{
        return -1;
    }
}

int main (){
     int n,x;
    printf("Enter the no. of elements.\n");
    scanf("%d",&n);
    printf("Enter the elements of the array.\n");
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter x: \n");
    scanf("%d",&x);
    printf("Output: (%d,%d)\n",first(arr,n,x,0),last(arr,n,x,0));
    return 0;
}