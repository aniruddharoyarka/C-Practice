#include <stdio.h>

int main()
{
    int r1,r2,c1,c2;
    printf("Enter Dimension of Matrix 1: ");
    scanf("%d%d",&r1,&c1);
    printf("Enter Dimension of Matrix 2: ");
    scanf("%d%d",&r2,&c2);
    if(r2==c1)
    {
        int mat1[r1][c1],mat2[r2][c2],mat3[r1][c2];

        //taking input of matrix in the array
        for(int i=0;i<r1;i++)
        {
            for(int j=0;j<c1;j++)
            {
                printf("Enter value for [%d][%d] of Matrix 1: ",i+1,j+1);
                scanf("%d", &mat1[i][j]);
            }
        }

        for(int i=0;i<r2;i++)
        {
            for(int j=0;j<c2;j++)
            {
                printf("Enter value for [%d][%d] of Matrix 2: ",i+1,j+1);
                scanf("%d", &mat2[i][j]);
            }
        }

        //multiplying
        for(int i=0;i<r1;i++)
        {
            for(int j=0;j<c2;j++)
            {
                mat3[i][j]=0;
                for(int k=0;k<r2;k++)   //here k <r2=c1
                {
                    mat3[i][j] += mat1[i][k] * mat2[k][j];
                }
            }
        }

        //printing
        for(int i=0;i<r1;i++)
        {
            for(int j=0;j<c2;j++)
            {
                printf("%d ",mat3[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrix Multiplication not possible");
    }

}
