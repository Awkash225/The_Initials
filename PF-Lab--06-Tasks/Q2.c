#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int i, num;
	printf("Enter the number whose table is required: ");
	scanf(" %d",&num);
	for(i=1;i<=10;i++)
	printf("\n%d x %d = %d",num,i,i*num);
	return 0;
}
