#include<stdio.h>
main ()
{
	int a;
	printf("enter a value:\n");
	scanf("%d",&a);
	 
	int b;
	printf("enter b value:\n");
	scanf("%d",&b);
	
	printf("biggest value:%d\n",a>b?a:b);
		
}
