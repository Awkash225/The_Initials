#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int i, count, num;
	do
	{
		printf("Enter a number: ");
		scanf(" %d",&num);
		if(num>=0)
		{
		count++;
		if(num==0)
		printf("You entered Zero, that I am counting as +ve\n");
    	}
	}
	while(num>=0);
	printf("\nYou entered %d numbers",count);
	return 0;
}
