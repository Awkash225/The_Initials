#include <stdio.h>

void push(int stack[], int *top, int maxSize)
{
    if(*top >= maxSize-1)
    {
        printf("Stack overflow. Cannot push.\n");
        return;
    }
    int val;
    printf("Enter value to push: ");
    scanf("%d", &val);
    (*top)++;
    stack[*top] = val;
    printf("Pushed %d\n", val);
}

void pop(int stack[], int *top)
{
    if(*top < 0)
    {
        printf("Stack underflow. Nothing to pop.\n");
        return;
    }
    int val = stack[*top];
    (*top)--;
    printf("Popped %d\n", val);
}

void peek(int stack[], int top)
{
    if(top < 0)
    {
        printf("Stack is empty.\n");
        return;
    }
    printf("Top element = %d\n", stack[top]);
}

void displayStack(int stack[], int top)
{
    int i;
    if(top < 0)
    {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom):\n");
    for(i=top; i>=0; i--)
    {
        printf("%d\n", stack[i]);
    }
}

int main()
{
    int maxSize = 10;
    int stack[10];
    int top = -1;
    int choice;

    while(1)
    {
        printf("\n1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                push(stack, &top, maxSize);
                break;
            case 2:
                pop(stack, &top);
                break;
            case 3:
                peek(stack, top);
                break;
            case 4:
                displayStack(stack, top);
                break;
            case 5:
                printf("Exit.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}
