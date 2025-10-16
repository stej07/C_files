#include<stdio.h>
int main()
{
	int array[100],n,c,d,swap;
	printf("enter the number of elements:");
	scanf("%d%d%d%d",&n,&c,&d);	
	for(c=0;c<n;c++)
	scanf("%d",&array[c]);
	for(c=0;c<n-1;c++)
	{
		for(d=0;d<c-n-1;d++)
		{
			if(array[d]>array[d=1])
			{
				swap=array[d];
				array[d]=array[d+1];
				array[d+1]=swap;
			}
		}
	}
}
