#include<stdio.h>

int is_sorted(int * arr, int n){
    if(n<2){
        return 1;
    }
    if(arr[0]>arr[1]){
        return 0;
    }
    return is_sorted(arr+1,n-1);
}

int main (){
    int n;
    printf("Enter the no. of elements.\n");
    scanf("%d",&n);
    printf("Enter the elements of the array.\n");
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Output : %d\n",is_sorted(arr,n));
    return 0;
}