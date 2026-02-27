#include <stdio.h>

int inputMatrix(int r,int c)
{
    int mat[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",mat[i][j]);
        }
    }
}

int main()
{
    int r,c;
    scanf("%d%d",&r,&c);
    inputMatrix(r,c);
}
