#include<stdio.h>
main()
{
	int a;
	printf("input a value");
	scanf("%d",&a);
	
	int b;
	printf("input b value");
	scanf("%d",&b);
	
	printf("Bitwise operators");
	
	printf("a&b:%d\n",a&b);
	printf("a|b:%d\n",a|b);
	printf("a^b:%d\n",a^b);
	printf("~a:%d\n",~a);
	printf("~b:%d\n",~b);
	printf("a>>2:%d\n",a>>2);
	printf("b<<3:%d\n",b<<3);
}
