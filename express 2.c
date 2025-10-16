#include<stdio.h>
main()
{
	int i,j;
	printf("enter the value :");
	scanf("%d",&i);
	j=(i++)+(++i);
	printf("\n%d",j);
}
