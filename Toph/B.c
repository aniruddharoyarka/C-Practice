#include <stdio.h>

int main()
{
    int t,n;
    scanf("%d", &t);
    int min=0;
    int flag;

    for(int i =0;i<t;i++) {
        scanf("%d", &n);
        int row1[n],row2[n];
        for(int j = 0;j<n;j++) {
            scanf("%d", &row1[j]);
        }
        for(int k = 0;k<n;k++) {
            scanf("%d", &row2[k]);
        }
        flag = 1;
        for(int l = 0;l<n;l++) {
            for(int m = 0;m<n;m++) {
                if(row1[l]==row2[m]) {
                    continue;
                }
                //first row dup
                else if(row1[l]!=row2[m])
                    //starting from l+1 to check dup
                    {
                    for(int o = l+1;o<n;o++)
                    {
                        //if dup found, check 2nd row for 1st dup element
                        if(row1[l]==row2[o]) {
                            for(int p = m+1;p<n;p++) {
                                if(row2[m]==row2[p]) {
                                    int temp = row1[l];
                                    row1[l] = row2[m];
                                    row2[m] = temp;
                                    if(row1[l]>row2[m]) {
                                        min = row2[m];
                                        printf("%d",min);
                                    }
                                    else if(row1[l]<row2[m]) {
                                        min = row1[l];
                                        printf("%d",min);
                                    }
                                    else {
                                        return -1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
