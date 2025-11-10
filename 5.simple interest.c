#include<stdio.h>
int main()
{
	int p;
	int t;
	float r;
	float si;
	printf("ENTER THE VALUE\n");
	scanf("%d %d %f",&p,&t,&r);
	si=p*t*r/100;
	printf("%f",si);
}
