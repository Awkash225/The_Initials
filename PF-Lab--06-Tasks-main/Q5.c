#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int num, rev=0, rem;
	printf("Enter a number: ");
	scanf(" %d",&num);
	while(num!=0)
	{
		rem=num%10;
		rev=rev*10+rem;
		num=num/10;
	}
	printf("Reversed number is: %d",rev);
	return 0;
}
