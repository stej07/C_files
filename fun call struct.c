#include<stdio.h>
struct car
{
	int c_reg;
	char c_type[10];
};
int main()
{
	struct car c1;
	void fun();
}
void fun()
{
	struct car c1;
	scanf("%d%c",&c1.c_reg,&c1.c_type);
	printf("%d\n%c",c1.c_reg,c1.c_type);
	
}

