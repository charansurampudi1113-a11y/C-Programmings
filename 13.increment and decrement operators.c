#include<stdio.h>
main()
{
	int a,b,B;
	printf("initial value of a=");
	scanf("%d",&a);
	
	b=++a;
	printf("after pre increment(b=++a)=%d,a=%d\n",b,a);
	
	b=a++;
	printf("after post increment(b=a++)=%d,a=%d\n",b,a);
	
	B=--a;
	printf("after increment(B=--a)=%d,a=%d\n",B,a);
	
	B=a--;
	printf("after post increment(B=a--)=%d,a=%d\n",B,a);
	
}
