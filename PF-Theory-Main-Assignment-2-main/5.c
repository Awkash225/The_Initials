#include <stdio.h>
#include <string.h>

void reverseString(char s[])
{
    int i, j;
    char temp;
    int n = strlen(s);
    for(i = 0, j = n-1; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

void encodeMessage(char message[])
{
    int i;
    reverseString(message);
    for(i = 0; message[i] != '\0'; i++)
    {
        unsigned char ch = message[i];
        ch = ch ^ (1<<1); 
        ch = ch ^ (1<<4); 
        message[i] = ch;
    }
    printf("Encoded message:\n");
    printf("%s\n", message);
}

void decodeMessage(char message[])
{
    int i;
    for(i = 0; message[i] != '\0'; i++)
    {
        unsigned char ch = message[i];
        ch = ch ^ (1<<1);
        ch = ch ^ (1<<4);
        message[i] = ch;
    }
    reverseString(message);
    printf("Decoded message:\n");
    printf("%s\n", message);
}

int main()
{
    char msg[300];
    int choice;
    while(1)
    {
        printf("\n--- TCS Simple Encoder ---\n");
        printf("1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if(choice == 1)
        {
            printf("Enter plain text message: ");
            scanf(" %[^\n]", msg);
            encodeMessage(msg);
        }
        else if(choice == 2)
        {
            printf("Enter encoded message: ");
            scanf(" %[^\n]", msg);
            decodeMessage(msg);
        }
        else if(choice == 3)
        {
            printf("Exiting. Bye.\n");
            return 0;
        }
        else
        {
            printf("Invalid choice.\n");
        }
    }
    return 0;
}
