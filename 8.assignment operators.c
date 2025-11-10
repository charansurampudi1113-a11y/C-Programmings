#include<stdio.h>
int main()
{
	int a;
	printf("initial value a:\n");
	scanf("%d",&a);
	
	a+=5;
	printf("after a+=5,a=%d\n",a);
	
	a-=3;
	printf("after a-=3,a=%d\n",a);
	
	a*=4;
	printf("after a*=4,a=%d\n",a);
	
	a/=4;
	printf("after a/=4,a=%d\n",a);
	
	a%=6;
	printf("after a%=6,a=%d\n",a);
}
