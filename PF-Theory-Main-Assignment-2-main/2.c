#include <stdio.h>
#include <string.h>

void getCustomer(char name[], char cnic[])
{
    printf("Enter customer name: ");
    scanf(" %[^\n]", name);
    printf("Enter CNIC: ");
    scanf("%s", cnic);
    printf("Customer saved.\n");
}

void displayInventory(char codes[][4], int qty[], int price[], int n)
{
    int i;
    printf("\nProduct code\tQuantity in stoc1k\tPrice per product\n");
    for(i=0; i<n; i++)
    {
        printf("%s\t\t%d\t\t\t%d\n", codes[i], qty[i], price[i]);
    }
    printf("\n");
}

void addToCart(char codes[][4], int qty[], int price[], int cartProd[], int cartQty[], int *cartCount)
{
    int choose, need, i, found=0;
    printf("Enter product number (1-4): ");
    scanf("%d", &choose);
    if(choose < 1 || choose > 4)
    {
        printf("Invalid product number.\n");
        return;
    }
    printf("Enter quantity to add: ");
    scanf("%d", &need);
    if(need <= 0)
    {
        printf("Enter valid quantity.\n");
        return;
    }
    if(qty[choose-1] < need)
    {
        printf("Not enough stock. Available: %d\n", qty[choose-1]);
        return;
    }
    qty[choose-1] = qty[choose-1] - need;

    for(i=0; i<*cartCount; i++)
    {
        if(cartProd[i] == choose-1)
        {
            cartQty[i] += need;
            found = 1;
            break;
        }
    }
    if(found == 0)
    {
        cartProd[*cartCount] = choose-1;
        cartQty[*cartCount] = need;
        (*cartCount)++;
    }
    printf("Added to cart.\n");
}

void displayTotalBill(int cartProd[], int cartQty[], int cartCount, int price[], float *subtotal, float *finalTotal, int *discountApplied)
{
    int i;
    *subtotal = 0.0;
    for(i=0; i<cartCount; i++)
    {
        *subtotal += price[cartProd[i]] * cartQty[i];
    }
    *finalTotal = *subtotal;
    *discountApplied = 0;

    if(cartCount == 0)
    {
        printf("Cart is empty.\n");
        return;
    }

    printf("Subtotal = %.2f\n", *subtotal);
    printf("Do you have promo code? Enter code or 'no': ");
    char code[20];
    scanf(" %s", code);
    if(strcmp(code, "Eid2025") == 0)
    {
        *discountApplied = 1;
        *finalTotal = (*subtotal) * 0.75; 
        printf("Promo applied. 25%% discount given.\n");
    }
    else
    {
        printf("No promo applied.\n");
    }
    printf("Total after discount (if any) = %.2f\n", *finalTotal);
}

void showInvoice(char custName[], char cnic[], char codes[][4], int cartProd[], int cartQty[], int cartCount, int price[], float subtotal, float finalTotal, int discountApplied)
{
    int i;
    printf("\n---------------------- INVOICE ----------------------\n");
    printf("Customer: %s\n", custName);
    printf("CNIC: %s\n\n", cnic);

    if(cartCount == 0)
    {
        printf("No items purchased.\n");
    }
    else
    {
        printf("Item\tQty\tPrice\tTotal\n");
        for(i=0; i<cartCount; i++)
        {
            int idx = cartProd[i];
            int q = cartQty[i];
            int p = price[idx];
            int t = p * q;
            printf("%s\t%d\t%d\t%d\n", codes[idx], q, p, t);
        }
        printf("\nBill without discount: %.2f\n", subtotal);
        if(discountApplied)
        {
            printf("Bill with discount: %.2f\n", finalTotal);
        }
        else
        {
            printf("No discount applied. Final bill: %.2f\n", finalTotal);
        }
    }
    printf("-----------------------------------------------------\n\n");
}

int main()
{
    char codes[4][4] = {"001","002","003","004"};
    int qty[4] = {50, 10, 20, 8};
    int price[4] = {100, 200, 300, 150};

    char customerName[100] = "";
    char customerCnic[30] = "";
    int cartProd[100];
    int cartQty[100];
    int cartCount = 0;
    int choice;
    float subtotal = 0.0;
    float finalTotal = 0.0;
    int discount = 0;

    while(1)
    {
        printf("\n1. Customer information\n");
        printf("2. Display inventory\n");
        printf("3. Add item to cart\n");
        printf("4. Display total bill\n");
        printf("5. Show invoice\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                getCustomer(customerName, customerCnic);
                break;
            case 2:
                displayInventory(codes, qty, price, 4);
                break;
            case 3:
                addToCart(codes, qty, price, cartProd, cartQty, &cartCount);
                break;
            case 4:
                displayTotalBill(cartProd, cartQty, cartCount, price, &subtotal, &finalTotal, &discount);
                break;
            case 5:
                showInvoice(customerName, customerCnic, codes, cartProd, cartQty, cartCount, price, subtotal, finalTotal, discount);
                break;
            case 6:
                printf("Exit. Thank you.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}
