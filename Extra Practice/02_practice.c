#include <stdio.h>

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}

void bubblesort(int *A, int n)
{
    int alreadysorted, temp;
    for (int i = 0; i < n - 1; i++)
    {
        alreadysorted = 1;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
            {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
                alreadysorted = 0;
            }
        }
        if (alreadysorted)
        {
            return;
        }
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
    printf("Array after bubble sorting....\n");
    bubblesort(A, n);
    printarray(A, n);
    return 0;
}