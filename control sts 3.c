#include<stdio.h>
main()
{
	 int sc;
	 printf("enter the score value :");
	 scanf("%d",&sc);
	 if(sc>=90 && sc<=100)
	 {
	 	printf("extradinary");
	
	 }
	 
	 else if(sc>=80)
	 {
	 	printf("first class");
	 }
	 else if(sc>=70)
	 {
	 	printf("second class");

	 }
	 
	 else if(sc>=60)
	 {
	 	printf("third class");

	 }
	 
	 
	 else if(sc<=50)
	 {
	 	printf("fail");

	 }

}


