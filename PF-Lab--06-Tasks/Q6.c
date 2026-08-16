#include<stdio.h>
#include<stdlib.h>
int main()
{
	//Code by Awkash 25K0627
	int i,num;
	printf("Enter a number: ");
	scanf(" %d",&num);
	for(i=2;i<num;i++)
	{
		if(num%i==0)
		{
		printf("\n%d is composite number.",num);
		exit(0);
        }
	}
	if(num==1||num==0)
	printf("\n%d is neither prime nor composite number.",num);
	else
    printf("\n%d is prime number.",num);
    return 0;
}
