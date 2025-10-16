#include<stdio.h>
main()
{
	int i,n,a[n];
	printf("enter the size of an array  :");
	scanf("%d",&n);
	printf("\n enter the element one by one :");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("\nThe  elements are :%d",a[i]);
	}
}
