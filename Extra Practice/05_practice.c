#include <stdio.h>

void input(int n1, int n2, int A[n1][n2])
{
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }
}
void mprint(int n1, int n2, int A[n1][n2])
{
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int n1, n2, n3, n4;
    printf("Enter the number of rows in Matrix A.\n");
    scanf("%d", &n1);
    printf("Enter the number of columns in Matrix A.\n");
    scanf("%d", &n2);
    printf("Enter the number of rows in Matrix B.\n");
    scanf("%d", &n3);
    printf("Enter the number of columns in Matrix B.\n");
    scanf("%d", &n4);
    int m1[n1][n2], m2[n3][n4];
    printf("Enter the elements of Matrix A.\n");
    input(n1, n2, m1);
    printf("Enter the elements of Matrix B.\n");
    input(n3, n4, m2);
    if (n2 != n3)
    {
        printf("You can't multiply the given Matrices.\n");
        return 0;
    }
    int m3[n1][n4];
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n4; j++)
        {
            m3[i][j] = 0;
        }
    }

    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n4; j++)
        {
            for (int k = 0; k < n2; k++)
            {
                m3[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
    printf("Product of Matrix A and Matrix B is : \n" );
    mprint(n1,n4,m3);
    return 0;
}