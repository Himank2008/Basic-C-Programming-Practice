#include <stdio.h>

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}

void insertionsort(int *A, int n)
{
    int j, key;
    for (int i = 1; i < n; i++)
    {
        key = A[i];
        j = i - 1;
        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }
        A[j + 1] = key;
    }
}

int main()
{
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
    printf("Array after insertion sorting....\n");
    insertionsort(A, n);
    printarray(A, n);
    return 0;
}