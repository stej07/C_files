#include<stdio.h>
main()
{
	int a,b,c;
	printf("enter the values :");
	scanf("%d%d%d",&a,&b,&c);
	if(a>=b && a>=c)
	{
		printf("a is large");
		
	}
	if(b>=a && b>=c)
	{
		printf("b is large");
	}
	else
	{
		printf("c is large");
		
	}
	
	
	
	
}
	
