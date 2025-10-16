#include<stdio.h>
main()
{
	int a,b,c;
	printf("enter a numbers : ");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b && a>c)
	{
		printf("a is large");
	}
	if(b>a && b>c)
	{
		printf("b is large ");
	}
	if(c>a && c>b)
	{
		printf("c is large");
	}
	if(a==b && b==c && c==a)
	{
		printf("all are equal");
	}
	
}
