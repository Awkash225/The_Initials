#include <stdio.h>
#include <string.h>

void addBook(int isbns[], char titles[][50], float prices[], int quantities[], int *count)
{
    int newisbn, i;
    char newtitle[50];
    float newprice;
    int newquantity;

    printf("Enter ISBN: ");
    scanf("%d", &newisbn);

    for(i=0; i<*count; i++)
    {
        if(isbns[i]==newisbn)
        {
            printf("This ISBN already exist.\n");
            return;
        }
    }

    printf("Enter Book Title: ");
    scanf(" %[^\n]", newtitle);
    printf("Enter Price: ");
    scanf("%f", &newprice);
    printf("Enter Quantity: ");
    scanf("%d", &newquantity);

    isbns[*count]=newisbn;
    strcpy(titles[*count], newtitle);
    prices[*count]=newprice;
    quantities[*count]=newquantity;
    (*count)++;

    printf("Book added successfully.\n");
}

void processSale(int isbns[], int quantities[], int count)
{
    int saleisbn, copies, i, found=0;
    printf("Enter ISBN for sale: ");
    scanf("%d", &saleisbn);
    printf("Enter number of copies sold: ");
    scanf("%d", &copies);

    for(i=0; i<count; i++)
    {
        if(isbns[i]==saleisbn)
        {
            found=1;
            if(quantities[i]>=copies)
            {
                quantities[i]-=copies;
                printf("Sale done successfully.\n");
            }
            else
            {
                printf("Not enough stock.\n");
            }
            break;
        }
    }

    if(found==0)
    {
        printf("Book not found.\n");
    }
}

void lowStock(int isbns[], char titles[][50], float prices[], int quantities[], int count)
{
    int i, found=0;
    printf("Books with quantity less than 5:\n");
    for(i=0; i<count; i++)
    {
        if(quantities[i]<5)
        {
            printf("ISBN: %d\n", isbns[i]);
            printf("Title: %s\n", titles[i]);
            printf("Price: %.2f\n", prices[i]);
            printf("Quantity: %d\n\n", quantities[i]);
            found=1;
        }
    }

    if(found==0)
    {
        printf("No low stock books.\n");
    }
}

int main()
{
    int isbns[100];
    char titles[100][50];
    float prices[100];
    int quantities[100];
    int count=0;
    int choice;

    while(1)
    {
        printf("\n1. Add New Book\n");
        printf("2. Process a Sale\n");
        printf("3. Generate Low Stock Report\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addBook(isbns, titles, prices, quantities, &count);
                break;
            case 2:
                processSale(isbns, quantities, count);
                break;
            case 3:
                lowStock(isbns, titles, prices, quantities, count);
                break;
            case 4:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
