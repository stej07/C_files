#include<stdio.h>
main()
{
	int a,b;
	printf("enter a numbers : ");
	scanf("%d%d",&a,&b);
	if (a=b)
	{
	 printf(" both are equal");
	}
	if(a>b)
	{
		printf(" \n a is  large");
	}
	if(a<b)
	{
		printf(" \n a is small ");
	}
	if(a>=b)
	{
		printf("\n a is large");
	}
	if(a<=b)
	{
		printf(" \n a is small");
	}
	if(a!=b)
	{
		printf("\n both are not equal");
	}
}
