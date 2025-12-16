#include<stdio.h>

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}

void selctionsort(int * A,int n){
    int indexofmin,temp;
    for (int i = 0; i < n-1; i++)
    {
        indexofmin=i;
        for (int j = i+1; j < n; j++)
        {
           if (A[j]<A[indexofmin])
           {
            indexofmin=j;
           }
           
        }
        temp=A[i];
        A[i]=A[indexofmin];
        A[indexofmin]=temp;
    }
    
}

int main (){
    int n;
    printf("Enter the number of elements.\n");
    scanf("%d", &n);
    int A[n];
    printf("Enter the elements.\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }
    printf("Array before sorting....\n");
    printarray(A, n);
    printf("Array after selection sorting....\n");
    selctionsort(A, n);
    printarray(A, n);
    return 0;
}