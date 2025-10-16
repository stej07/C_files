#include<stdio.h>
struct car
{
	int c_reg;
	char c_type[10];
	struct car *next
}c1;
int main()
{
	c1.next=null;
