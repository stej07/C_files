#include<stdio.h>
main()
{
	int a;
	printf("enter a number : ");
	scanf("%d",&a);
	if(a>0)
	printf("positive");
	else if(a%2==0)
	printf("\na is divisible by 2");
}
