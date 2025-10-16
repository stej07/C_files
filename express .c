//a/b*c-b+a*d/3
#include<stdio.h>
main()
{
	int a,b,c,d;
	float e;
	printf("enter the values :");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	e=(a/b)*(c)-(b+a)*(d/3);
	printf(" The answer is :%f",e);
	
}
