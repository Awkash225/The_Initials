#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    //Code by Awkash 25K0627
    int choice, num, i, k, length;
    char condition, temp, pnum[100], rev[100];

    do {
        printf("1. Calculate factorial of a number\n");
        printf("2. Check palindrome number\n");
        printf("3. Print first N prime numbers\n");
        printf("\nChoose any option you want: ");
        scanf(" %d", &choice);
        printf("\n");

        switch (choice) {
            case 1:
                printf("\nEnter a positive number: ");
                scanf(" %d", &num);
                int fact=1;
                for(i=1;i<=num;i++)
                    fact=fact*i;
                printf("The factorial of %d is: %d\n",num,fact);
                break;

            case 2:
                printf("Enter number: ");
                scanf(" %s", pnum);
                length = strlen(pnum);
                for(k = 0; k < length; k++)
                    rev[k] = pnum[length - 1 - k];
                rev[length] = '\0';
                if(strcmp(rev, pnum) == 0)
                    printf("\n%s is a palindrome.\n", pnum);
                else
                    printf("\n%s is not a palindrome.\n", pnum);
                break;

            case 3:
                printf("It will show all prime numbers below that number.\nEnter number: ");
                scanf(" %d", &num);
                i = num;
                temp = 'p';
                do {
                    for(k = 2; k < i; k++) {
                        if(i % k == 0) {
                            temp = 'c';
                            break;
                        } else {
                            temp = 'p';
                        }
                    }
                    if(temp == 'p' || i == 2)
                        printf(" %d", i);
                    i--;
                } while(i >= 2);
                printf("\n");
                break;

            default:
                printf("\nSomething went wrong.\n");
                break;
        }

        printf("\nDo you want to continue (y/n): ");
        scanf(" %c", &condition);
        printf("\n\n");

        if(condition == 'N' || condition == 'n')
            exit(0);

    } while(condition == 'y' || condition == 'Y');

    return 0;
}
