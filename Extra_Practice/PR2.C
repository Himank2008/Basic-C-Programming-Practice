#include<stdio.h>

int main (){
    int n1,n2,n3,n4;
    printf("Enter the number of rows of Matrix A.\n");
    scanf("%d",&n1);
    printf("Enter the number of coloumns of Matrix A.\n");
    scanf("%d",&n2);
    printf("Enter the number of rows of Matrix B.\n");
    scanf("%d",&n3);
    printf("Enter the number of coloumns of Matrix B.\n");
    scanf("%d",&n4);
    int M1[n1][n2],M2[n3][n4];
    printf("Enter the elements of Matrix A.\n");
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            scanf("%d",&M1[i][j]);
        }
        
    }
    printf("Enter the elements of Matrix B.\n");
    for (int i = 0; i < n3; i++)
    {
        for (int j = 0; j < n4; j++)
        {
            scanf("%d",&M2[i][j]);
        }
        
    }
    if((n1!=n3)||(n2!=n4))
    {
        printf("You can't add the matrices.\n");
        return 0;
    }
    else{
        for (int i = 0; i < n1; i++)
        {
            for (int j = 0; j < n2; j++)
            {
                printf("Sum[%d][%d]=%d\n",i,j,(M1[i][j]+M2[i][j]));
            }
        }
    }
    for (int  i = 0; i < n2; i++)
    {
        for (int j = 0; j < n1; j++)
        {
            printf("Sum(T)[%d][%d]=%d\n",i,j,(M1[j][i]+M2[j][i]));
        }
        
    }
    
    return 0;
}