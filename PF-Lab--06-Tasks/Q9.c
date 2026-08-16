#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int i=1,GCD ,small, num1, num2;
	printf("Enter two numbers using space key: ");
	scanf(" %d %d", &num1, &num2);
	if(num1<num2)
	small=num1;
	else
	small=num2;
	while(i<=small)
	{
		if(num1%i==0&&num2%i==0)
		GCD=i;
		i++;
	}
	printf("\nGCD is %d",GCD);
	return 0;
}
