#include<stdio.h>
main()
{
	int a;
	int b;
	printf("Enter a value=");
	scanf("%d",&a);
	printf("Enter b value=");
	scanf("%d",&b);
	
	printf("a==b:%d\n",(a==b));
	printf("a!=b:%d\n",(a!=b));
	printf("a>b:%d\n",(a>b));
	printf("a>=b:%d\n",(a>=b));
	printf("a<b:%d\n",(a<b));
	printf("a<=b:%d\n",(a<=b));
}
