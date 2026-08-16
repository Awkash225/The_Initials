#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int i=0, num, sum=0;
	printf("Enter a number: ");
	scanf(" %d",&num);
	while(i<=num)
	{
	sum=sum+i;
	i++;
    }
    printf("\n\n%d",sum);
	return 0;
}
