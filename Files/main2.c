#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("how many numbers?: ");
    scanf("%d", &n);
    int *ptr = (int*)malloc(n*sizeof(int));

    int *fptr = fopen("name.txt", "w");

    for(int i=0;i<n;i++) {
        scanf("%d", ptr+i);
        fprintf(fptr,"%d\n",*(ptr+i));
    }

    for(int i=0;i<n;i++) {
        printf("%d ", *(ptr+i));
    }

    printf("\nhow many numbers?: ");
    int m;
    scanf("%d", &m);
    ptr = (int*)realloc(ptr,m*sizeof(int));

    for(int i=n;i<n+m;i++) {
        scanf("%d", ptr+i);
        fprintf(fptr,"%d\n",*(ptr+i));
    }

    for(int i=0;i<n+m;i++) {
        printf("%d ", *(ptr+i));
    }
}
