#include<stdio.h>
#include<math.h>
int main()
{
	float p,r,t,Si,Ci;
	
	printf("enter principle: ");
	scanf("%f", &p);
	
	printf("enter rate: ");
	scanf("%f", &r);
	
	printf("enter time: ");
	scanf("%f", &t);
	
	Si = (p*r*t)/100;
	Ci = p*pow((1+r/100), t) - p ;
	
	printf("simple inter = %2f \n", Si);
	printf("compound interest = %2f \n", Ci);
	
}
