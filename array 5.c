#include<stdio.h>
main()
{
	int a[2][2],b[2][2],c[2][2],i,j;
	printf("enter a elements : ");
	for(i=0;i<2;i++)    
	{
		for(j=0;j<2;j++) 
		{
			scanf("%d",&a[i][j]);   
		}
	}
	printf("enter b elements : ");
	for(i=0;i<2;i++)    //outer loo/
	{
		for(j=0;j<2;j++)   //inner loop/
		{
			scanf("%d",&b[i][j]);   //reading row and column/
		}
	}
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
			printf("%d\t",c[i][j]);
		}
	}
	printf("\n%d",c[i][j]);
}
