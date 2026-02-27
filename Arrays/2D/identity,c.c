#include <stdio.h>

int main()
{
    int isIdentity=1;
    int mat[3][3] =
    {
        {1,0,0},
        {0,1,0},
        {0,0,1}
    };
    int trace=0;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            isIdentity=1;
            if(i==j)
            {
                trace += mat[i][j];
                if(mat[i][j]==1)
                {
                    continue;
                }
                else
                {
                    isIdentity=0;
                    break;
                }
            }
            else if(mat[i][j]==0)
            {
                continue;
            }
            else
            {
                isIdentity=0;
                break;
            }
        }
    }

    if(isIdentity)
    {
        printf("The Matrix is an Identity\n");
    }
    else
    {
        printf("Not Identity Matrix\n");
    }
    printf("Trace: %d", trace);
}
