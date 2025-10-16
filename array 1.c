#include<stdio.h>
main()
{
	int i,a[10];
	printf("enter the element :");
	for (i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	for (i=0;i<5;i++)
	{
		printf("\n enter the elements are : %d\n size of elements are :%d\n address of the element is : %d ",a[i],sizeof a[i],&a[i] );
		
	}
	
}
