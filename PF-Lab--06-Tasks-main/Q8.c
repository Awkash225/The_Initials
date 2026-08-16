#include<stdio.h>
int main()
{
	//Code by Awkash 25K0627
	int i, k=1, num=5;
	char sign='*';
	for(i=1;i<=5;i++)
	{
		for(k=1;k<=i;k++)
		printf("%c ",sign);
		printf("\n");
	}
	return 0;
}
