#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int i, num, a=0, b=1, c;
	printf("Enter number to print that N numbers of Fibonacci series: ");
	scanf(" %d",&num); printf("\n%d ",a);
	for(i=1;i<num;i++)
	{
		c=a+b;
		printf("%d ",c);
		a=b; b=c;
	}
	return 0;
}
