#include <stdio.h>
#include <string.h>

int main()
{
    int n=0,bookCount=0;
    char bookName[100][100];
    char bookNameLwr[100][100];
    char author[100][100];
    char authorLwr[100][100];
    char isbn[100][100];
    printf("Library Management System\n");
    printf("===============================\n");
    while(1)
    {
        printf("\n1. Add Book\n2. Search Book\n3. View All Books\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &n);
        if(n==1)
        {
            if(bookCount>=100)
            {
                printf("\nLimit Exceeded!\n");
                continue;
            }
            printf("\nEnter Book Title: ");
            getchar();
            gets(bookName[bookCount]);
            strcpy(bookNameLwr[bookCount], bookName[bookCount]);
            printf("Enter Author: ");
            gets(author[bookCount]);
            strcpy(authorLwr[bookCount], author[bookCount]);
            printf("Enter ISBN: ");
            gets(isbn[bookCount]);
            printf("\nBook added successfully!\n");
            printf("\n-------------------------\n");
            strlwr(bookNameLwr[bookCount]);
            strlwr(authorLwr[bookCount]);
            bookCount++;

        }
        else if(n==2)
        {
            char search[100];
            printf("\nEnter book title or author to search: ");
            getchar();
            gets(search);
            int isFound=0;
            for(int j=0;j<bookCount;j++)
            {
                if(strcmp(strlwr(search),bookNameLwr[j])==0 || strcmp(strlwr(search),authorLwr[j])==0)
                {
                    printf("\nBook Found\n");
                    printf("Title: %s\n",bookName[j]);
                    printf("Author: %s\n",author[j]);
                    printf("ISBN: %s\n",isbn[j]);
                    isFound=1;
                }
            }
            if(isFound==0)
            {
                printf("\nBook is not available.\n");
            }
            printf("\n-------------------------\n");
        }
        else if(n==3)
        {
            printf("\nLibrary Catalog:\n");
            printf("-----------------\n");
            for(int j=0;j<bookCount;j++)
            {
                printf("\nTitle: %s\n",bookName[j]);
                printf("Author: %s\n",author[j]);
                printf("ISBN: %s\n",isbn[j]);
            }
            if(bookCount==0)
            {
                printf("No Books Available");
            }
            printf("\n-------------------------\n");
        }
        else if(n==4)
        {
            printf("\nExiting the system...\nThank you for using the Library Management System!\nPress any key to exit.\n");
            getch();
            break;
        }
        else
        {
            printf("\nInvalid Input.\n");
        }
    }
}
