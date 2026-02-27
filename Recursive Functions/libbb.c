#include <stdio.h>
int main()
{
    char title[100][100];
    char author[100][100];
    char isbn[100][100];
    int bookCount=0;

    int n,i=0;
    printf("Library Management System");
    printf("\n======================================\n");

    for( ;n!=4; )
    {
        printf("1. Add Book");
        printf("\n2. Search Book");
        printf("\n3. View All Books");
        printf("\n4. Exit");
        printf("\nEnter your choice:");
        scanf("%d", &n);


        if (n==1)
        {
            if(bookCount < 100)
            {
                printf("\nEnter book title: ");
                getchar();
                gets(title[i]);

                printf("Enter author:");
                //getchar();
                gets(author[i]);

                printf("Enter ISBN:");
                //getchar();
                gets(isbn[i]);

                bookCount++;
                i++;

                printf("Book added successfully!");
                printf("\n----------------------\n");
            }
            else
            {
                printf("Storage Full!");
                printf("\n----------------------\n");
            }
        }
        else if(n==2)
        {
            char toSearch[100];
            int found = 0;

            printf("\nEnter book title or author to search:");
            getchar();
            gets(toSearch);
            for(i=0 ; i<bookCount ; i++)
            {
                if(title[i] == toSearch || author[i] == toSearch)
                {
                    printf("\nBook Found:");
                    printf("\nTitle:%s", title);
                    printf("\nAuthor:%s", author);
                    printf("\nISBN:%s", isbn);
                    found=1;
                    break;
                }
            }
            if(found==0){
                {
                    printf("\nBook not found\n");
                }

            }
        }
        else if(n==3)
        {
            printf("\nLibrary Catalog:");
            printf("\n----------------------\n");
            if(bookCount==0)
            {
                printf("Books not available!");
            }
            else
            {
                for(i=0 ; i<bookCount ; i++)
                {
                    printf("\nTitle: %s", title[i]);
                    printf("\nAuthor: %s", author[i]);
                    printf("\nISBN: %s", isbn[i]);
                    printf("\n");
                }
            }

            printf("\n\n----------------------\n\n");
        }
    }
    printf("\n\nThank you for using the Library management system\n\n");
}
