#include<stdio.h>
main ()
{
	int a;
	printf("enter a value:\n");
	scanf("%d",&a);
	 
	int b;
	printf("enter b value:\n");
	scanf("%d",&b);
	
	int c;
	printf("enter c value:\n");
	scanf("%d",&c);
	
	
	printf("biggest value:%d\n",(a>b)?(a>c?a:c):(b>c?b:c));
		
}
